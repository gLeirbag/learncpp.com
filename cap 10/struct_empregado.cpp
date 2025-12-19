#include <iostream>

struct Empregado{
    int id{};
    int idade{};
    double salario{};
};

int main(){
    Empregado joao = {1, 18, 1000};     //Inicialização por cópia
    Empregado felipe( 2, 20, 1050.0 ); //Inicialização direta (Deu errado aqui, no site falava que dava certo)
    Empregado maria{3, 21, 1100};       //Inicialização por lista de chaves, modo preferencial.
}