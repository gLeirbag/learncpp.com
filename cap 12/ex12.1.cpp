#include <iostream>
#include <functional>

using namespace std;

template <typename T, typename U, typename V>
struct Trio{
    T primeiro{};
    U segundo{};
    V terceiro{};
};

template <typename T, typename U, typename V>
Trio<T, U, V> perguntar(){ //Template não é útil para inferir tipo em runtime :(
    Trio<T, U, V> resultado;
    cout << "Entre dois valores:" << endl;
    cin >> resultado.primeiro;
    cin >> resultado.segundo;

    cout << "Entre a operacao:" << endl;
    cin >> resultado.terceiro;

    return  resultado;
}

template <typename T, typename U>
int somar(T a, U b){
    return a+b;
}

template <typename T, typename U>
int subtrair(T a, U b){
    return a-b;
}

template <typename T, typename U>
int multiplicar(T a, U b){
    return a*b;
}

using arithmeticFunction = function<int(int, int)>;

arithmeticFunction getArithmeticFunction(char operador){
    switch(operador){
        case '+':
            return somar<int, int>;
        case '-':
            return subtrair<int, int>;
        case '*':
            return multiplicar<int, int>;
        default:
            return nullptr;
    }
}

int main(){

    //Perguntar
    auto entrada = perguntar<int, int, char>(); 
    auto funcao = getArithmeticFunction(entrada.terceiro);
    if ( funcao != nullptr ){
        cout << "resultado: " << funcao(entrada.primeiro, entrada.segundo);
    }
    else cout<< "Operador invalido";

    return 0;
}