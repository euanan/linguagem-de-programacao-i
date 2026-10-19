#ifndef PLAYLIST_HPP
#define PLAYLIST_HPP

#include <string>
#include <vector>
#include "Musica.hpp"

class Playlist {
private:
    std::string nome;
    std::vector<Musica> faixas;

public:
    Playlist(); // O std::map precisa de um construtor padrão
    Playlist(std::string n);

    std::string getNome() const;
    void adicionarMusica(const Musica& m);
    std::vector<Musica> getFaixas() const;
};

#endif