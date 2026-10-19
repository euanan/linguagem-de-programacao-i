# Plano de Implementação

## Classes e Uso da STL
* **`Musica`**: Classe base com título, artista e duração. Implementará `operator<` e `operator==`.
* **`Biblioteca`**: Usará um `std::set<Musica>` para armazenar as músicas. O `set` garante que não há duplicados (usando o `operator<` da música) e permite buscas eficientes.
* **`Playlist`**: Usará um `std::vector<Musica>` para armazenar as músicas sequencialmente. O `std::map<string, Playlist>` será gerido pelo sistema central para encontrar playlists pelo nome rapidamente.
* **`Reprodutor`**: Usará uma `std::list<Musica>` para a fila de reprodução. A `list` é escolhida porque permite adicionar elementos no início e no fim com facilidade e eficiência, além de facilitar iteradores bidirecionais para pular e voltar músicas.

## Etapas
* **Etapa 1:** Implementar a classe `Musica` (com sobrecarga de operadores) e a classe `Biblioteca` (com inserção e busca usando `std::set`).
* **Etapa 2:** Implementar a classe `Playlist` e a gestão das várias playlists no sistema (utilizando `std::map`).
* **Etapa 3:** Implementar a classe `Reprodutor` com a `std::list` e a lógica de navegação da fila.
* **Etapa 4:** Construir os menus (Interface modo texto), separando as leituras de teclado das lógicas das classes.
* **Etapa 5:** Criação do Makefile e dos ficheiros de teste na pasta `exemplos/`.