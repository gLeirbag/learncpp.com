#include <iostream>
#include <array>

using namespace std;

int main(){
    array listaPalavras{"Pq", "vc", "eh", "assim?"};
    //A string maior tem 7 caracteres(contando com o nulo).
    //listaPalavras.begin(); aponta para o primeiro elemento da lista;
    auto inicio = listaPalavras.begin();

    for (; inicio != listaPalavras.end() ; inicio++){
        cout << *inicio << endl;
    }
    cout<< endl;


    array listaInteiros{15, 1, 99};
    if(listaInteiros.begin() == &listaInteiros.at(0) && listaInteiros.begin() == &listaInteiros[0]){
        cout << "Verdade" << endl; //Esse if foi executado.
    }
    int* inicioB = &listaInteiros[0];

    while(inicioB != &listaInteiros[2]+1){
        cout << *inicioB << endl;
        inicioB++;
    }

    return 0;
}