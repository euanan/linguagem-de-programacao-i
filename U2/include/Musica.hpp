#ifndef MUSICA_HPP
#define MUSICA_HPP

#include <string>

class Musica {
private:
    std::string titulo;
    std::string artista;
    int duracao; // em segundos

public:
    Musica(std::string t, std::string a, int d);

    std::string getTitulo() const;
    std::string getArtista() const;
    int getDuracao() const;

    // Operadores necessários para usar std::set e buscas
    bool operator<(const Musica& outra) const;
    bool operator==(const Musica& outra) const;
};

#endif