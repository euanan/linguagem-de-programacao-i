#include "../include/Arquivo.hpp"
#include <fstream>
#include <sstream>
#include <stdexcept>
#include <vector>

namespace {
std::vector<std::string> dividirPorPontoEVirgula(const std::string& linha) {
    std::vector<std::string> campos;
    std::stringstream ss(linha);
    std::string item;
    while (std::getline(ss, item, ';')) {
        campos.push_back(item);
    }
    return campos;
}
} // namespace

Arquivo::Arquivo(const std::string& caminho) : caminhoArquivo(caminho) {}

void Arquivo::carregar(Biblioteca& bib) const {
    std::ifstream entrada(caminhoArquivo.c_str());
    if (!entrada.is_open()) {
        // Se o arquivo não existe, o programa começa vazio conforme o enunciado.
        return;
    }

    std::string linha;
    int numeroLinha = 0;
    while (std::getline(entrada, linha)) {
        ++numeroLinha;
        if (linha.empty()) {
            continue;
        }

        std::vector<std::string> campos = dividirPorPontoEVirgula(linha);
        if (campos.empty()) {
            continue;
        }

        if (campos[0] == "MUSICA") {
            if (campos.size() != 4) {
                throw std::runtime_error("Linha invalida de MUSICA no arquivo na linha " + std::to_string(numeroLinha));
            }
            int duracao = 0;
            try {
                duracao = std::stoi(campos[3]);
            } catch (const std::exception&) {
                throw std::runtime_error("Duracao invalida no arquivo na linha " + std::to_string(numeroLinha));
            }
            Musica m(campos[1], campos[2], duracao);
            bib.cadastrarMusica(m);
        } else if (campos[0] == "PLAYLIST") {
            if (campos.size() != 4) {
                throw std::runtime_error("Linha invalida de PLAYLIST no arquivo na linha " + std::to_string(numeroLinha));
            }
            bib.criarPlaylist(campos[1]);
            bib.adicionarMusicaNaPlaylistPorChave(campos[1], campos[2], campos[3]);
        } else {
            throw std::runtime_error("Tipo de registro desconhecido na linha " + std::to_string(numeroLinha));
        }
    }

    if (entrada.bad()) {
        throw std::runtime_error("Erro de leitura ao ler o arquivo " + caminhoArquivo);
    }
}

void Arquivo::salvar(const Biblioteca& bib) const {
    std::ofstream saida(caminhoArquivo.c_str());
    if (!saida.is_open()) {
        throw std::runtime_error("Nao foi possivel abrir o arquivo para salvar: " + caminhoArquivo);
    }

    for (const Musica& m : bib.getAcervo()) {
        saida << "MUSICA;" << m.getTitulo() << ";" << m.getArtista() << ";" << m.getDuracao() << "\n";
    }

    for (const auto& par : bib.getPlaylists()) {
        const Playlist& pl = par.second;
        for (const Musica& m : pl.getFaixas()) {
            saida << "PLAYLIST;" << pl.getNome() << ";" << m.getTitulo() << ";" << m.getArtista() << "\n";
        }
    }

    if (!saida.good()) {
        throw std::runtime_error("Erro durante a escrita no arquivo " + caminhoArquivo);
    }
}