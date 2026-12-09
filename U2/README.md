# Playlist - Sistema em C++ com STL

Sistema de gestão de biblioteca de músicas e fila de reprodução desenvolvido para a disciplina de Linguagem de Programação I.

# Onde uso a STL
std::set<Musica> em Biblioteca (include/Biblioteca.hpp, src/Biblioteca.cpp): Armazena o acervo geral evitando músicas duplicadas e mantendo ordenação via operator< em Musica.

std::map<std::string, Playlist> em Biblioteca (include/Biblioteca.hpp, src/Biblioteca.cpp): Associa o nome de cada playlist ao respectivo objeto Playlist para busca e criação rápida.

std::vector<Musica> em Playlist (include/Playlist.hpp, src/Playlist.cpp): Guarda a sequência de músicas dentro de uma playlist.

Comparadores/operadores em Musica (include/Musica.hpp, src/Musica.cpp): Implementa operator< e operator== para ordenação e comparação de músicas.

# Como usei a IA
Utilizei assistente de IA ao longo das etapas do projeto (planejamento, estruturação em .hpp/.cpp, persistência em arquivo, exceções e revisão de código), conferindo os arquivos gerados e testando a compilação no terminal.

## Como Compilar e Rodar
Para compilar o projeto : `g++ -Wall -Wextra -std=c++11 src/main.cpp src/Musica.cpp src/Playlist.cpp src/Biblioteca.cpp src/Arquivo.cpp -o sistema_playlist `

Para rodar o programa:
./sistema_playlist


## Evolução
### Arquivo
O que pedi à IA:
Pedi uma classe própria para salvar e carregar os dados em arquivo texto usando `;` como separador, carregando se o arquivo existir e começando vazio se não existir.

O que encontrei ao ler o código (ela fez o que eu pedi? algo veio diferente?):
A leitura e a escrita ficaram separadas na classe `Arquivo` (`include/Arquivo.hpp` e `src/Arquivo.cpp`), gravando linhas `MUSICA` e `PLAYLIST` separadas por `;` e ignorando a ausência inicial do arquivo. Como ponto de atenção no código, o carregamento lança `std::runtime_error` em linhas inválidas e chama `criarPlaylist` repetidamente quando há várias músicas na mesma playlist.

### Exceções
O que pedi à IA:
Pedi o uso de exceções (`std::invalid_argument` e `std::runtime_error`) nas classes do sistema e `try`/`catch` na interface para lidar com entradas inválidas (como texto onde se espera número) sem encerrar o programa.

O que encontrei ao ler o código (onde lança, onde trata, o que o usuário vê):
O construtor de `Musica` e os métodos de `Biblioteca` lançam `std::invalid_argument` para dados vazios, duração inválida ou item/playlist inexistente, enquanto `Arquivo` lança `std::runtime_error` em falhas de leitura/escrita ou formato. No `main.cpp`, `std::stoi` e as operações ficam dentro de `try` e são capturados por `catch (const std::exception& e)`, exibindo a mensagem de erro na tela e mantendo o menu rodando.

### Revisão
O que a IA apontou, e os dois problemas que corrigi:
A revisão apontou falhas como o carregamento de múltiplas músicas na mesma playlist via `PLAYLIST`, a validação parcial de entradas com `std::stoi` (como `"12abc"`) e funcionalidades da `DESCRICAO.md` (como a fila de reprodução) ainda não implementadas.