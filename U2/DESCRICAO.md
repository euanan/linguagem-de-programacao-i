# Playlist - Gestor de Músicas e Filas de Reprodução

## Nome e ideia
O sistema é um gestor de "Playlist" e biblioteca musical. Serve para utilizadores que desejam organizar as suas músicas favoritas, criar listas de reprodução temáticas e gerir a fila do que está a ser tocado no momento.

## O que o sistema guarda
* **Música:** Guarda o título, o artista e a duração em segundos. (Uma música é única pela combinação de Título e Artista).
* **Playlist:** Guarda um nome único e uma lista de músicas associadas a ela.
* **Biblioteca:** Guarda o acervo total de músicas cadastradas no sistema.
* **Fila de Reprodução:** Guarda a ordem atual das músicas a serem tocadas.

## O que dá para fazer
* Cadastrar uma nova música na biblioteca.
* Criar uma nova playlist.
* Adicionar músicas da biblioteca a uma playlist.
* Adicionar músicas (da biblioteca ou de uma playlist inteira) ao início ou ao fim da fila de reprodução.
* Avançar para a próxima música (pular) ou voltar para a música anterior na fila.
* Mostrar as músicas da fila de reprodução.

## Regras
* Não pode haver duas músicas com o mesmo título e artista na biblioteca.
* Não pode haver duas playlists com o mesmo nome.
* A fila de reprodução deve permitir inserções rápidas tanto no início quanto no fim.

## Quando algo dá errado
* Se tentar cadastrar uma música já existente: a operação falha e o utilizador é avisado.
* Se tentar criar uma playlist com nome repetido: a operação falha.
* Se tentar avançar a música estando no final da fila ou voltar estando no início: o sistema avisa que não é possível e mantém a posição.
* Se introduzir texto num menu onde é esperado um número: a entrada falha e pede novamente.

## Classes que eu imagino
* `Musica`: Representa a entidade musical.
* `Biblioteca`: Gere o acervo de músicas (garante a unicidade).
* `Playlist`: Gere um grupo de músicas nomeado.
* `Reprodutor`: Gere a fila de reprodução atual e navegação.

## Exemplo de uso
1. O utilizador cadastra a música "Bohemian Rhapsody" de "Queen".
2. O utilizador cria a playlist "Rock Clássico".
3. Adiciona a música à playlist.
4. Adiciona a playlist à fila de reprodução.
5. Pede para tocar e o sistema mostra "A tocar agora: Bohemian Rhapsody - Queen".