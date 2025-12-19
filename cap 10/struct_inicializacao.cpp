#include <iostream>

struct Batata{
    int a;
    int b;
    int c;  
};

int main(){
    Batata batata{.b=2, .c=3};  //Especificando membros a serem inicializados. a será igual a 0
    batata = {.a=1, .b=batata.b, .c=batata.c};  //Nova atribuição de valores, mudando o valor de a e mantendo os outros valores.
    return 0;
}