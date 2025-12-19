#include <iostream>
#include "const.h"//Aqui já esta sendo feita a declaração antecipada

int main(){
    std::cout<<constant::nome<<constant::nascimento;
    return 0;
}
//Use o comando para compilar manualmente, (g++ main.cpp const.cpp)
