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
    bool cadastrarMusica(const Musica& m);
    bool existeMusica(const Musica& m) const;
    const std::set<Musica>& getAcervo() const;
    const std::map<std::string, Playlist>& getPlaylists() const;

    void criarPlaylist(const std::string& nome);
    void adicionarMusicaNaPlaylist(const std::string& nomePlaylist, const Musica& m);
    void adicionarMusicaNaPlaylistPorChave(const std::string& nomePlaylist, const std::string& titulo, const std::string& artista);
    Playlist* buscarPlaylist(const std::string& nome);
};

#endif