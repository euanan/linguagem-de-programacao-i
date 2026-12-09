#ifndef ARQUIVO_HPP
#define ARQUIVO_HPP

#include <string>
#include "Biblioteca.hpp"

class Arquivo {
private:
    std::string caminhoArquivo;

public:
    explicit Arquivo(const std::string& caminho);

    // Carrega dados se o arquivo existir; se não existir, mantém a biblioteca vazia.
    // Lança std::runtime_error se o arquivo existir mas não puder ser aberto ou tiver linha malformada.
    void carregar(Biblioteca& bib) const;

    // Salva músicas e vínculos de playlists no arquivo texto.
    // Lança std::runtime_error se não conseguir abrir/escrever no arquivo.
    void salvar(const Biblioteca& bib) const;
};

#endif