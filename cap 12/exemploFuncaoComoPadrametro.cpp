#include <iostream>
#include <array>
#include <utility>

using namespace std;

template <typename T>
void selectionSort(T* numeros, size_t tamanho, bool (*comparacao)(T, T));

template <typename T>
bool isMenor(T a, T b);

template <typename T>
bool isMaior(T a, T b);

int main(){
    array lista{ 5.5, 3.12, 1.55, 2.121 , 2.2};
    int lista2[]{ 5, 3, 1, 2 , 4};

    selectionSort(lista.begin(), 5, isMaior);
    selectionSort(lista2, 5, isMenor);
    
    for( size_t i = 0; i < 5; i++){
        cout << "array:" <<lista [i] << endl;
    }
    cout<< endl;

    for( size_t i = 0; i < 5; i++){
        cout << "int:" <<lista2 [i] << endl;
    }

}

template <typename T>
bool isMenor(T a, T b){

    return a<b;
}

template <typename T>
bool isMaior(T a, T b){

    return a>b;
}

template <typename T>
void selectionSort(T* numeros, size_t tamanho, bool (*comparacao)(T, T)){

    //Percorre cada elemento do array;
    for(size_t indAtualA{0}; indAtualA < tamanho - 1; indAtualA++){
        size_t indMenor {indAtualA};

        for(size_t indAtualB{indAtualA+1} ; indAtualB < tamanho ; indAtualB++){
            //Comparação
            if ( comparacao(numeros[indMenor], numeros[indAtualB]) ){
                indMenor = indAtualB;
            }
        }

        swap(numeros[indAtualA], numeros[indMenor]);
    }
}