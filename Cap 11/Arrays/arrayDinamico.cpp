#include <iostream>

using namespace std;

int main(){
    int size_array{};
    cout << "Insira o tamanho do array: ";
    cin >> size_array;

    double* array{new double[size_array] {}}; //Reserve na memória um espaço
                                            //de "double*size_array" e o inícia com 0
    for(int i = 0; i < size_array ;i++){
        array[i] = rand()%11 + 1;
        cout << "Array [" << i << "] = " << array[i] << endl;
    }

    delete[] array;
}