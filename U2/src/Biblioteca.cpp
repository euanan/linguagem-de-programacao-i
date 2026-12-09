#include "../include/Biblioteca.hpp"
#include <stdexcept>

bool Biblioteca::cadastrarMusica(const Musica& m) {
    auto resultado = acervo.insert(m);
    return resultado.second;
}

bool Biblioteca::existeMusica(const Musica& m) const {
    return acervo.find(m) != acervo.end();
}

const std::set<Musica>& Biblioteca::getAcervo() const {
    return acervo;
}

const std::map<std::string, Playlist>& Biblioteca::getPlaylists() const {
    return playlists;
}

void Biblioteca::criarPlaylist(const std::string& nome) {
    if (nome.empty()) {
        throw std::invalid_argument("O nome da playlist nao pode ser vazio.");
    }
    if (playlists.find(nome) != playlists.end()) {
        throw std::invalid_argument("Ja existe uma playlist com o nome: " + nome);
    }
    playlists[nome] = Playlist(nome);
}

void Biblioteca::adicionarMusicaNaPlaylist(const std::string& nomePlaylist, const Musica& m) {
    if (!existeMusica(m)) {
        throw std::invalid_argument("Musica nao encontrada na biblioteca: " + m.getTitulo());
    }
    auto it = playlists.find(nomePlaylist);
    if (it == playlists.end()) {
        throw std::invalid_argument("Playlist nao encontrada: " + nomePlaylist);
    }
    it->second.adicionarMusica(m);
}

void Biblioteca::adicionarMusicaNaPlaylistPorChave(const std::string& nomePlaylist, const std::string& titulo, const std::string& artista) {
    auto itPl = playlists.find(nomePlaylist);
    if (itPl == playlists.end()) {
        throw std::invalid_argument("Playlist nao encontrada: " + nomePlaylist);
    }
    for (const Musica& m : acervo) {
        if (m.getTitulo() == titulo && m.getArtista() == artista) {
            itPl->second.adicionarMusica(m);
            return;
        }
    }
    throw std::invalid_argument("Musica referenciada nao encontrada no acervo: " + titulo);
}

Playlist* Biblioteca::buscarPlaylist(const std::string& nome) {
    auto it = playlists.find(nome);
    if (it != playlists.end()) {
        return &(it->second);
    }
    return nullptr;
}