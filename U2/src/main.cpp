#include <iostream>
#include <stdexcept>
#include <string>
#include "../include/Arquivo.hpp"
#include "../include/Musica.hpp"
#include "../include/Playlist.hpp"
#include "../include/Biblioteca.hpp"

using namespace std;

namespace {
int lerDuracaoInteira(const string& texto) {
    int valor = stoi(texto);
    if (valor <= 0) {
        throw invalid_argument("A duracao deve ser positiva.");
    }
    return valor;
}
} // namespace

int main() {
    const string caminhoDados = "dados_playlist.txt";
    Biblioteca bib;
    Arquivo repo(caminhoDados);

    try {
        repo.carregar(bib);
    } catch (const exception& e) {
        cout << "Aviso ao carregar arquivo: " << e.what() << endl;
    }

    int opcao = -1;
    while (opcao != 0) {
        cout << "\n=== MENU PLAYLIST ===" << endl;
        cout << "1. Cadastrar musica" << endl;
        cout << "2. Criar playlist" << endl;
        cout << "3. Adicionar musica a playlist" << endl;
        cout << "4. Listar biblioteca e playlists" << endl;
        cout << "0. Salvar e sair" << endl;
        cout << "Escolha: ";

        string entradaOpcao;
        if (!(cin >> entradaOpcao)) {
            break;
        }
        cin.ignore();

        try {
            opcao = stoi(entradaOpcao);

            if (opcao == 1) {
                string titulo, artista, duracaoStr;
                cout << "Titulo: ";
                getline(cin, titulo);
                cout << "Artista: ";
                getline(cin, artista);
                cout << "Duracao (segundos): ";
                getline(cin, duracaoStr);

                int duracao = lerDuracaoInteira(duracaoStr);
                Musica m(titulo, artista, duracao);
                if (bib.cadastrarMusica(m)) {
                    cout << "Musica cadastrada com sucesso." << endl;
                } else {
                    cout << "Musica ja existe na biblioteca." << endl;
                }
            } else if (opcao == 2) {
                string nomePl;
                cout << "Nome da playlist: ";
                getline(cin, nomePl);
                bib.criarPlaylist(nomePl);
                cout << "Playlist criada com sucesso." << endl;
            } else if (opcao == 3) {
                string nomePl, titulo, artista;
                cout << "Nome da playlist: ";
                getline(cin, nomePl);
                cout << "Titulo da musica: ";
                getline(cin, titulo);
                cout << "Artista da musica: ";
                getline(cin, artista);

                Musica busca(titulo, artista, 1);
                bib.adicionarMusicaNaPlaylist(nomePl, busca);
                cout << "Musica adicionada a playlist." << endl;
            } else if (opcao == 4) {
                cout << "\n--- Acervo ---" << endl;
                for (const Musica& m : bib.getAcervo()) {
                    cout << "- " << m.getTitulo() << " (" << m.getArtista() << ") - " << m.getDuracao() << "s" << endl;
                }
                cout << "\n--- Playlists ---" << endl;
                for (const auto& par : bib.getPlaylists()) {
                    cout << "Playlist: " << par.second.getNome() << endl;
                    for (const Musica& m : par.second.getFaixas()) {
                        cout << "  * " << m.getTitulo() << " - " << m.getArtista() << endl;
                    }
                }
            } else if (opcao == 0) {
                repo.salvar(bib);
                cout << "Dados salvos em " << caminhoDados << ". Encerrando..." << endl;
            } else {
                cout << "Opcao invalida. Tente novamente." << endl;
            }
        } catch (const exception& e) {
            cout << "Erro: " << e.what() << endl;
        }
    }

    return 0;
}