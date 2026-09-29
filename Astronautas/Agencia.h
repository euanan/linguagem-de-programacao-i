#ifndef AGENCIA_H
#define AGENCIA_H

#include <vector>
#include <string>
#include "Astronauta.h"
#include "Voo.h"

class Agencia {
private:
    std::vector<Astronauta> astronautas;
    std::vector<Voo> voos;

public:
    void cadastrarAstronauta(std::string cpf, std::string nome, int idade);
    void criarVoo(int codigo);
    Astronauta* buscarAstronauta(std::string cpf);
    Voo* buscarVoo(int codigo);
    void alocarAstronautaEmVoo(std::string cpf, int codigoVoo);
};

#endif