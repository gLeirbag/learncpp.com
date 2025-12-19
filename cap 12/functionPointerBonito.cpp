#include <iostream>
#include <functional>

using namespace std;

int func(){
    return 0;
}

int main(){
    int (*pointer)(){func}; //Forma feia 1;

    // Usando alias para deixar o código mais bonito
    using pointerToFunction = int(*)();
    pointerToFunction anotherPointer{func};

    //Usando a biblioteca functional para deixar o código mais bonito;
    function<int()> maisOutroPonteiro{func};

    cout << pointer() << endl  << anotherPointer() << endl << maisOutroPonteiro();

    return 0;
}