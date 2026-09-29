#ifndef VOO_H
#define VOO_H

#include <string>
#include <vector>
#include "Astronauta.h"

class Voo {
private:
    int codigo;
    std::vector<Astronauta*> passageiros;
    std::string status;

public:
    Voo(int c);
    
    int getCodigo() const;
    std::string getStatus() const;
    
    bool adicionarPassageiro(Astronauta* astronauta);
    void setStatus(std::string novoStatus);
    void exibirVoo() const;
};

#endif