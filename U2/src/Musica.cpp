#include "../include/Musica.hpp"

Musica::Musica(std::string t, std::string a, int d) 
    : titulo(t), artista(a), duracao(d) {}

std::string Musica::getTitulo() const { return titulo; }
std::string Musica::getArtista() const { return artista; }
int Musica::getDuracao() const { return duracao; }

bool Musica::operator<(const Musica& outra) const {
    if (artista == outra.artista) {
        return titulo < outra.titulo;
    }
    return artista < outra.artista;
}

bool Musica::operator==(const Musica& outra) const {
    return (titulo == outra.titulo && artista == outra.artista);
}