#include "../include/Biblioteca.hpp"

bool Biblioteca::cadastrarMusica(const Musica& m) {
    // insert() no std::set retorna um std::pair. 
    // O .second é 'true' se foi inserido e 'false' se já existia.
    auto resultado = acervo.insert(m);
    return resultado.second; 
}

bool Biblioteca::existeMusica(const Musica& m) const {
    // find() retorna acervo.end() se não encontrar o elemento
    return acervo.find(m) != acervo.end();
}

std::set<Musica> Biblioteca::getAcervo() const {
    return acervo;
}
// Novos métodos da Etapa 2
bool Biblioteca::criarPlaylist(std::string nome) {
    // Tenta encontrar se já existe
    if (playlists.find(nome) != playlists.end()) {
        return false; // Já existe uma com este nome
    }
    // Cria e insere no std::map
    playlists[nome] = Playlist(nome);
    return true;
}

bool Biblioteca::adicionarMusicaNaPlaylist(std::string nomePlaylist, const Musica& m) {
    // Primeiro, a música tem de existir no acervo geral
    if (!existeMusica(m)) {
        return false;
    }
    
    // Verifica se a playlist existe
    auto it = playlists.find(nomePlaylist);
    if (it == playlists.end()) {
        return false;
    }

    // Adiciona à playlist
    it->second.adicionarMusica(m);
    return true;
}

Playlist* Biblioteca::buscarPlaylist(std::string nome) {
    auto it = playlists.find(nome);
    if (it != playlists.end()) {
        return &(it->second);
    }
    return nullptr;
}