#include <iostream>
#include <cassert>

int main(){
    double gravidade{10.0};
    const double a = -20;
    static_assert((a > 0.0), "Descricao do assert");
    std::cout<<"A gravidade é: "<< gravidade ;
    return 0;
}