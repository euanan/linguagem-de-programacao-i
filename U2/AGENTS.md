# Regras para a IA

* Usar apenas C++11 e a biblioteca padrão (STL).
* Não usar recursos avançados não lecionados (como lambda expressions, auto muito complexo ou unordered_map) a menos que explicitamente solicitado.
* As classes do sistema não podem usar `cin` nem `cout`. Elas retornam `bool`, números ou vetores.
* Toda a interface com o utilizador (`cin`/`cout`) deve estar separada num ficheiro próprio.
* Uma classe por par de ficheiros: os ficheiros de cabeçalho na pasta `include/` (ex: `include/Musica.hpp`) e a implementação em `src/` (ex: `src/Musica.cpp`).
* Guardar objetos diretamente nos containers da STL (evitar ponteiros com `new`/`delete` desnecessários).