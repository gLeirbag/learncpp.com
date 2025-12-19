#include <iostream>

using namespace std;

int main(){
    void* var{nullptr};
    char caractere{'g'};

    var = &caractere;    
    cout << *(static_cast<char*>(var)); //Converte para um ponteiro de char, e desreferencia o resultado.
    return 0;
}