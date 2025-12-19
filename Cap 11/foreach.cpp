#include <iostream>

using namespace std;

int main(){
    char listaDeNomes[][10]{"Fulano", "Fulana", "Ciclano"}; //Lista de X nomes com no máximo 10 letras.
    for(auto nome : listaDeNomes){
        cout << nome <<endl;
    }
    cout << endl;

    char* listaDinamicaNomes[] { new char[]{"Joao"}, new char[] {"Matheus"}, new char[] {"Jorge"}};

    for(auto nome :listaDinamicaNomes){
        cout << nome << endl;
    }
}