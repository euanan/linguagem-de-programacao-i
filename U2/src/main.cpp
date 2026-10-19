#include <iostream>
#include "../include/Musica.hpp"
#include "../include/Playlist.hpp"
#include "../include/Biblioteca.hpp"

using namespace std;

int main() {
    Biblioteca minhaBib;
    
    // 1. Teste da Etapa 1: Cadastrar músicas na biblioteca geral
    Musica m1("Stairway to Heaven", "Led Zeppelin", 482); // Duração aproximada de 8 minutos
    Musica m2("By the Way", "Red Hot Chili Peppers", 217); // Duração aproximada de 3m37s

    cout << "--- Teste Etapa 1: Biblioteca ---" << endl;
    if (minhaBib.cadastrarMusica(m1)) {
        cout << "Cadastrado: " << m1.getTitulo() << " - " << m1.getArtista() << endl;
    }
    if (minhaBib.cadastrarMusica(m2)) {
        cout << "Cadastrado: " << m2.getTitulo() << " - " << m2.getArtista() << endl;
    }

    cout << "\n--- Teste Etapa 2: Playlists ---" << endl;
    
    // 2. Teste da Etapa 2: Criar playlist e adicionar músicas
    string nomePlaylist = "Rock & Alternativo";
    
    if (minhaBib.criarPlaylist(nomePlaylist)) {
        cout << "Playlist '" << nomePlaylist << "' criada com sucesso!" << endl;
    }

    // Adicionando as músicas na playlist recém-criada
    if (minhaBib.adicionarMusicaNaPlaylist(nomePlaylist, m1)) {
        cout << "Adicionada: '" << m1.getTitulo() << "' na playlist." << endl;
    }
    if (minhaBib.adicionarMusicaNaPlaylist(nomePlaylist, m2)) {
        cout << "Adicionada: '" << m2.getTitulo() << "' na playlist." << endl;
    }

    return 0;
}