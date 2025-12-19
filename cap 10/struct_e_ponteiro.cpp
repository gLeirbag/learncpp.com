#include <iostream>
#include <strings.h>

using namespace std;

struct Pata{
    int dedos{};
    bool garras{true};
};
struct Animal{
    string especie{};
    Pata pata{};
};

int main(){
    Animal humano{"Humano", {20, false}};
    Animal* ptr{&humano};

    cout << ptr->especie << endl;
    cout << ptr->pata.dedos << endl; // Forma preferível de acessar o conteúdo de uma struct por um ponteiro(Operador ->)
    cout << (*ptr).pata.garras ? " Possúi garras": "Não possui garras";//Outra forma de acessar o conteúdo de uma struct por ponteiro.
}