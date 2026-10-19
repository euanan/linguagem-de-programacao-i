#ifndef BIBLIOTECA_HPP
#define BIBLIOTECA_HPP

#include <set>
#include <map>
#include <string>
#include "Musica.hpp"
#include "Playlist.hpp"

class Biblioteca {
private:
    std::set<Musica> acervo;
    std::map<std::string, Playlist> playlists;

public:
    // Métodos da Etapa 1
    bool cadastrarMusica(const Musica& m);
    bool existeMusica(const Musica& m) const;
    std::set<Musica> getAcervo() const;

    // Novos métodos da Etapa 2
    bool criarPlaylist(std::string nome);
    bool adicionarMusicaNaPlaylist(std::string nomePlaylist, const Musica& m);
    Playlist* buscarPlaylist(std::string nome);
};

#endif