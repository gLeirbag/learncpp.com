#include <iostream>

using namespace std;

int dobro(int x){
    int* dobro = new int{2}; //Alocando esse endereço de memória.
    int resultado = x*(*dobro);

    //delete dobro; Sem essa linha toda vez que essa função ser executada, um novo espaço no heap sera alocado para dobro.
    return resultado;
}

int main(){
    cout << dobro(3) << endl;

    return 0;
}