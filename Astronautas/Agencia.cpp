#include "Agencia.h"
#include <iostream>

void Agencia::cadastrarAstronauta(std::string cpf, std::string nome, int idade) {
    astronautas.push_back(Astronauta(cpf, nome, idade));
    std::cout << "Astronauta " << nome << " cadastrado com sucesso!" << std::endl;
}

void Agencia::criarVoo(int codigo) {
    voos.push_back(Voo(codigo));
    std::cout << "Voo " << codigo << " criado com sucesso!" << std::endl;
}

Astronauta* Agencia::buscarAstronauta(std::string cpf) {
    for (auto& ast : astronautas) {
        if (ast.getCpf() == cpf) {
            return &ast;
        }
    }
    return nullptr;
}

Voo* Agencia::buscarVoo(int codigo) {
    for (auto& voo : voos) {
        if (voo.getCodigo() == codigo) {
            return &voo;
        }
    }
    return nullptr;
}

void Agencia::alocarAstronautaEmVoo(std::string cpf, int codigoVoo) {
    Astronauta* ast = buscarAstronauta(cpf);
    Voo* voo = buscarVoo(codigoVoo);

    if (ast && voo) {
        voo->adicionarPassageiro(ast);
    } else {
        std::cout << "Astronauta ou Voo não encontrado." << std::endl;
    }
}