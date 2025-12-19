#include <iostream>

using namespace std;
int main(){
    int  x{5};
    int& ref{x}; //Esse é o jeito mais indicado de declarar, deixar '&' no nome da variável tambem funcionaria.
                 //Dizemos que 'x' está vinculado com 'ref'.
                                  // Output
    cout<<"x = " << x << endl;    // x = 5
    cout<<"ref = " << ref << endl;//ref= 5

    ref += 1;   //Mudamos o valor de 'x' a partir da referência.
    cout<<"x = " << x << endl;    // x = 6
    cout<<"ref = " << ref << endl;//ref= 6
}