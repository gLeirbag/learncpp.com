#include <iostream>

namespace gabriel {
    template <typename T,typename U>
    struct Par{
        T a{};
        U b{};
    };
}

gabriel::Par<char, char[20]> correio(char item){

    return gabriel::Par<char, char[20]> {item, "endereco"};
}

using namespace std;

int main(){
    gabriel::Par saida = correio('c');
    cout << saida.a << " | " << saida.b; // c | endereco
}