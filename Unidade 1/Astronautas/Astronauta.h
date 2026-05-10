#ifndef ASTRONAUTA_H
#define ASTRONAUTA_H

#include <string>
#include <vector>

class Astronauta {
public:
    std::string cpf;
    std::string nome;
    int idade;
    bool vivo;
    bool disponivel;
    std::vector<int> voosParticipados;

    Astronauta(std::string cpf, int idade, std::string nome);
};

#endif