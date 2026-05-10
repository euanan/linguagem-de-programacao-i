#ifndef VOO_H
#define VOO_H

#include <string>
#include <vector>

enum EstadoVoo { PLANEJADO, EM_CURSO, SUCESSO, EXPLOSAO };

class Voo {
public:
    int codigo;
    std::vector<std::string> passageirosCPF;
    EstadoVoo estado;

    Voo(int codigo);
};

#endif