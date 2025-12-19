#include <iostream>

using namespace std;

int function(){
    int x;
    return 10;
}

int main(){                    
    int (*ponteiroDeFuncao)(){nullptr}; // A sintaxe para criar um ponteiro para função em C é uma coisa muito feia.

    if(ponteiroDeFuncao != nullptr) // Se o ponteiro for não nulo
        cout << (*ponteiroDeFuncao)();

    int (*ponteiroDeFuncao2)(){nullptr};// Note que o tipo da variável deve converter para o tipo do retorno da função.
    ponteiroDeFuncao = &function;
    ponteiroDeFuncao2 = function;       //Forma mais indicada

    cout << *ponteiroDeFuncao << endl << ponteiroDeFuncao2 << endl << endl; //Na maioria dos compiladores, isso será convertido para true(1);

    cout << ponteiroDeFuncao() << endl; // Desreferência implícita, executa a função, deve funcionar em qualquer compilador moderno.
    cout << (*ponteiroDeFuncao)() << endl; // Desreferência explícita, executa a função.

    return 0;
}