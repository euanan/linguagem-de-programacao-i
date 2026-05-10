#include <iostream>
#include <vector>
#include <string>
#include "Astronauta.h"
#include "Voo.h"

using namespace std;

Astronauta* buscarAstronauta(vector<Astronauta>& lista, string cpf) {
    for (auto& a : lista) {
        if (a.cpf == cpf) return &a;
    }
    return nullptr;
}

Voo* buscarVoo(vector<Voo>& lista, int codigo) {
    for (auto& v : lista) {
        if (v.codigo == codigo) return &v;
    }
    return nullptr;
}

int main() {
    vector<Astronauta> astronautas;
    vector<Voo> voos;
    string comando;

    while (cin >> comando && comando != "FIM") {
        if (comando == "CADASTRAR_ASTRONAUTA") {
            string cpf, nome;
            int idade;
            cin >> cpf >> idade;
            getline(cin >> ws, nome);

            if (buscarAstronauta(astronautas, cpf)) {
                cout << "Erro: CPF ja cadastrado." << endl;
            } else {
                astronautas.push_back(Astronauta(cpf, idade, nome));
            }
        } 
        else if (comando == "CADASTRAR_VOO") {
            int codigo;
            cin >> codigo;
            if (buscarVoo(voos, codigo)) {
                cout << "Erro: Voo ja existe." << endl;
            } else {
                voos.push_back(Voo(codigo));
            }
        }
        else if (comando == "ADICIONAR_ASTRONAUTA") {
            string cpf;
            int codigo;
            cin >> cpf >> codigo;
            Astronauta* a = buscarAstronauta(astronautas, cpf);
            Voo* v = buscarVoo(voos, codigo);

            if (a && v && v->estado == PLANEJADO && a->vivo) {
                bool jaEsta = false;
                for(auto& p : v->passageirosCPF) if(p == cpf) jaEsta = true;
                if(!jaEsta) v->passageirosCPF.push_back(cpf);
                else cout << "Erro: Astronauta ja no voo." << endl;
            } else {
                cout << "Erro: Operacao invalida." << endl;
            }
        }
        else if (comando == "REMOVER_ASTRONAUTA") {
            string cpf;
            int codigo;
            cin >> cpf >> codigo;
            Voo* v = buscarVoo(voos, codigo);
            if (v && v->estado == PLANEJADO) {
                bool removido = false;
                for (size_t i = 0; i < v->passageirosCPF.size(); i++) {
                    if (v->passageirosCPF[i] == cpf) {
                        v->passageirosCPF.erase(v->passageirosCPF.begin() + i);
                        removido = true;
                        break;
                    }
                }
                if (!removido) cout << "Erro: Astronauta nao encontrado no voo." << endl;
            } else cout << "Erro: Nao foi possivel remover." << endl;
        }
        else if (comando == "LANCAR_VOO") {
            int codigo;
            cin >> codigo;
            Voo* v = buscarVoo(voos, codigo);
            if (v && v->estado == PLANEJADO && !v->passageirosCPF.empty()) {
                bool pronto = true;
                for (string cpf : v->passageirosCPF) {
                    Astronauta* a = buscarAstronauta(astronautas, cpf);
                    if (!a->vivo || !a->disponivel) pronto = false;
                }
                if (pronto) {
                    v->estado = EM_CURSO;
                    for (string cpf : v->passageirosCPF) {
                        Astronauta* a = buscarAstronauta(astronautas, cpf);
                        a->disponivel = false;
                        a->voosParticipados.push_back(v->codigo);
                    }
                } else cout << "Erro: Astronautas indisponiveis ou mortos." << endl;
            } else cout << "Erro: Falha no lancamento." << endl;
        }
        else if (comando == "EXPLODIR_VOO") {
            int codigo;
            cin >> codigo;
            Voo* v = buscarVoo(voos, codigo);
            if (v && v->estado == EM_CURSO) {
                v->estado = EXPLOSAO;
                for (string cpf : v->passageirosCPF) {
                    Astronauta* a = buscarAstronauta(astronautas, cpf);
                    a->vivo = false;
                    a->disponivel = false;
                }
            } else cout << "Erro: Voo nao esta em curso." << endl;
        }
        else if (comando == "FINALIZAR_VOO") {
            int codigo;
            cin >> codigo;
            Voo* v = buscarVoo(voos, codigo);
            if (v && v->estado == EM_CURSO) {
                v->estado = SUCESSO;
                for (string cpf : v->passageirosCPF) {
                    buscarAstronauta(astronautas, cpf)->disponivel = true;
                }
            } else cout << "Erro: Voo nao esta em curso." << endl;
        }
        else if (comando == "LISTAR_VOOS") {
            for (auto& v : voos) {
                cout << "Voo: " << v.codigo << " | Estado: " << v.estado << endl;
                for (auto& cpf : v.passageirosCPF) {
                    Astronauta* a = buscarAstronauta(astronautas, cpf);
                    cout << " - " << a->cpf << " " << a->nome << endl;
                }
            }
        }
        else if (comando == "LISTAR_MORTOS") {
            for (auto& a : astronautas) {
                if (!a.vivo) {
                    cout << "CPF: " << a.cpf << " | Nome: " << a.nome << " | Voos: ";
                    for (int cod : a.voosParticipados) cout << cod << " ";
                    cout << endl;
                }
            }
        }
    }
    return 0;
}