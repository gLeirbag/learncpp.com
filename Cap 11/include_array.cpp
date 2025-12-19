#include <iostream>
#include <array>
#include <assert.h>
#include <algorithm>
using namespace std;

template <typename T, size_t S>         //Definimos que vamos usar o tipo T de tamanho S.
T somarConteudo(const array<T, S>&);

int main(){
    //O tamanho do array deve ser conhecido em tempo de compilação
    //Array<tipo, tamanho>
    array<char[10], 4> lista{"Gabriel", "Matheus", "Henrique", "Lucimara"};

    //-------Convertendo array para array.
    char listaCompras[][10]{"Feijao", "Arroz", "Frango"};
    // arrayCompras{to_array(listaCompras)}; Teoricamente deveria converter um array simples para o dessa biblioteca, mas há erro em tempo de execução.

    for (auto nome : lista){
        cout << nome << endl;
    }
    cout << endl;

    cout << "lista.size() -> " << lista.size() << endl;
    cout << "lista.max_size() -> " << lista.max_size() << endl << endl; 
    
    for (size_t i = 0; i < lista.size(); i++){ //Ambas as formas podem ser usadas, esse tipo de for não é indicado.
        cout << "lista.at(" << i << ") = " << lista.at(i) << endl; //Essa forma de acesso faz bound checking (tempo de execução).
        cout << "lista[" << i << "] = " << lista[i] << endl;
    }
    cout << endl;
    

    array<float, 4> listaNum{10.9f, 20.0f, 1.55f,  23.0f};
    sort(listaNum.begin(), listaNum.end()); //ordena o array

    cout << somarConteudo(listaNum) << endl;

    return 0;
}

template <typename T, size_t S>         //Definimos que vamos usar o tipo T de tamanho S.
T somarConteudo(const array<T, S>& lista){
    assert(&lista != nullptr);    //Garantimos que o Array aponta para algo.
    T total{};
    for (T elemento: lista){
        total += elemento;               //Somamos todo o conteudo do array.
    }

    return total;
}