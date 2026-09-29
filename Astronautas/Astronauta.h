#ifndef ASTRONAUTA_H
#define ASTRONAUTA_H

#include <string>

class Astronauta {
private:
    std::string cpf;
    std::string nome;
    int idade;
    bool disponivel;
    bool vivo;

public:
    Astronauta(std::string c, std::string n, int i);
    
    std::string getCpf() const;
    std::string getNome() const;
    int getIdade() const;
    bool isDisponivel() const;
    bool isVivo() const;

    void setDisponivel(bool status);
    void setVivo(bool status);
    
    void exibirInfo() const;
};

#endif