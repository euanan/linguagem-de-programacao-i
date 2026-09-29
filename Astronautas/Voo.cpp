#include "Voo.h"
#include <iostream>

Voo::Voo(int c) : codigo(c), status("Planejamento") {}

int Voo::getCodigo() const { return codigo; }
std::string Voo::getStatus() const { return status; }

bool Voo::adicionarPassageiro(Astronauta* astronauta) {
    if (status != "Planejamento") {
        std::cout << "Voo em andamento ou finalizado. Não é possível adicionar." << std::endl;
        return false;
    }
    if (!astronauta->isDisponivel() || !astronauta->isVivo()) {
        std::cout << "Astronauta indisponível ou morto." << std::endl;
        return false;
    }
    passageiros.push_back(astronauta);
    astronauta->setDisponivel(false);
    return true;
}

void Voo::setStatus(std::string novoStatus) {
    status = novoStatus;
    if (status == "Finalizado" || status == "Explodido") {
        for (auto* ast : passageiros) {
            if (status == "Explodido") {
                ast->setVivo(false);
            } else {
                ast->setDisponivel(true);
            }
        }
    }
}

void Voo::exibirVoo() const {
    std::cout << "Voo: " << codigo << " | Status: " << status << std::endl;
    std::cout << "Passageiros:" << std::endl;
    if (passageiros.empty()) {
        std::cout << "  Nenhum passageiro cadastrado." << std::endl;
    } else {
        for (const auto* ast : passageiros) {
            std::cout << "  - " << ast->getNome() << " (CPF: " << ast->getCpf() << ")" << std::endl;
        }
    }
}