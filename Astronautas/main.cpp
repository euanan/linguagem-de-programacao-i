#include <iostream>
#include "Agencia.h"

using namespace std;

int main() {
    Agencia nasa;

    // Exemplos de utilização
    nasa.cadastrarAstronauta("12345678900", "Yuri Gagarin", 34);
    nasa.cadastrarAstronauta("98765432100", "Neil Armstrong", 38);

    nasa.criarVoo(101);
    nasa.alocarAstronautaEmVoo("12345678900", 101);

    Voo* meuVoo = nasa.buscarVoo(101);
    if (meuVoo) meuVoo->exibirVoo();

    return 0;
}