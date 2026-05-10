#include "Astronauta.h"

Astronauta::Astronauta(std::string cpf, int idade, std::string nome) 
    : cpf(cpf), nome(nome), idade(idade), vivo(true), disponivel(true) {}