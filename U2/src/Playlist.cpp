#include "../include/Playlist.hpp"

Playlist::Playlist() : nome("Sem Nome") {}

Playlist::Playlist(std::string n) : nome(n) {}

std::string Playlist::getNome() const { 
    return nome; 
}

void Playlist::adicionarMusica(const Musica& m) {
    faixas.push_back(m);
}

std::vector<Musica> Playlist::getFaixas() const {
    return faixas;
}