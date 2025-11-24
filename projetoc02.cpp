#include <iostream>
#include <string>
using namespace std;

const int NUM_GENEROS = 3;
const int NUM_FILMES = 10;

struct Filme {
    string titulo;
    string plataforma;
};

void mostrarFilmes(Filme filmes[], string genero) {
    cout << "Filmes mais assistidos de" << genero << ":\n";
    for (int i = 0; i < NUM_FILMES; i++) {
        cout << i + 1 << ". " << filmes[i].titulo
             << " (" << filmes[i].plataforma << ")" << endl;
    }
}

int main() {
    string generos[NUM_GENEROS] = {"Acao", "Comedia", "Drama"};

     filmesAcao[NUM_FILMES] = {
        {"John Wick 4", "HBO Max"},
        {"Missao Impossivel 7", "Paramount+"},
        {"Top Gun: Maverick", "Star+"},
        {"Velozes e Furiosos 10", "Amazon Prime"},
        {"O Protetor 3", "Netflix"},
        {"Resgate 2", "Netflix"},
        {"The Batman", "HBO Max"},
        {"Pantera Negra 2", "Disney+"},
        {"Homem-Aranha: Sem Volta", "Disney+"},
        {"007 - Sem Tempo Para Morrer", "Prime Video"}
    };

  
}

    return 0;
}