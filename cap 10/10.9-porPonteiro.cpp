#include<iostream>
#include<string>

using namespace std;

struct Livro{
    string titulo{}; //Isso é o título do livro
    int* id;         //Isso é um ponteiro para um ID do livro.
};

int main(){
    int numero = 15;//Isso é um número que usaremos como ID.
    Livro* meuLivro = new Livro(); //Criamos um novo espaço na memória, e alocamos para um ponteiro de Livro.
    Livro& variavelLivro = *meuLivro; //Criamos uma referência pra funcionar como uma variável facilitada para acessar 'meuLivro'.

    variavelLivro = {"batata", &numero};

    cout << "variavelLivro.titulo = " << variavelLivro.titulo << endl << "*variavelLivro.id = " << *(variavelLivro.id) << endl << endl;
    cout << "meuLivro->titulo = " << meuLivro->titulo << endl << "*(meuLivro->id)" << *meuLivro->id << endl << endl;

    return 0;
}