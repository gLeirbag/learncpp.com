#include <iostream>
#include <array>
#include <utility>

using namespace std;

void selectionSort(int* numeros, size_t tamanho, bool (*comparacao)(int a, int b));

bool isMaior(int a, int b){
    return a > b;
}

int main(){
    array <int, 5> lista{ 5, 3, 1, 2 , 4};
    int lista2[]{ 5, 3, 1, 2 , 4};

    bool (*funPointer)(int, int) = isMaior;

    selectionSort(lista2, 5, funPointer);
    
    for( int i = 0; i < 5; i++){
        cout << lista2[i] << endl;
    }

    return 0;
}

void selectionSort(int* numeros, size_t tamanho, bool (*comparacao)(int a, int b)){
    for(int indAtualA = 0; indAtualA < tamanho - 1; indAtualA++){
        int indMenor = indAtualA;

        for(int indAtualB = indAtualA+1 ; indAtualB < tamanho ; indAtualB++){
            if ( comparacao(numeros[indMenor], numeros[indAtualB]) ){
                indMenor = indAtualB;
            }
        }

        swap(numeros[indAtualA], numeros[indMenor]);
    }
}
