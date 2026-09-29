#include "Astronauta.h"
#include <iostream>

Astronauta::Astronauta(std::string c, std::string n, int i) 
    : cpf(c), nome(n), idade(i), disponivel(true), vivo(true) {}

std::string Astronauta::getCpf() const { return cpf; }
std::string Astronauta::getNome() const { return nome; }
int Astronauta::getIdade() const { return idade; }
bool Astronauta::isDisponivel() const { return disponivel; }
bool Astronauta::isVivo() const { return vivo; }

void Astronauta::setDisponivel(bool status) { disponivel = status; }
void Astronauta::setVivo(bool status) { vivo = status; }

void Astronauta::exibirInfo() const {
    std::cout << "CPF: " << cpf << " | Nome: " << nome << " | Idade: " << idade;
    std::cout << " | Status: " << (vivo ? (disponivel ? "Disponível" : "Em Voo") : "Morto") << std::endl;
}