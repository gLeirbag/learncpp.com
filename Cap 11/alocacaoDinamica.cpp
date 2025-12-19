#include <iostream>
using namespace std;

int main(){
    new int;//Retorna o endereço alocado, nesse caso estamos alocando um endereço que não vamos conseguir mexer, 
            //pq n atribuimos nada a ele(Vazamento de memória).
    int* ptr{new int{5}}; //Alocamos um endereço, alteramos seu conteúdo para 5 e definimos um ponteiro que aponta para ele.
    delete ptr;           //Desalocamos a memória
    ptr = nullptr;        //Fazemos o ponteiro apontar para nada.
    return 0;
}