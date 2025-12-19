#include <iostream>
#include <utility>

int main(){
    int smaller{}, larger{};//Variáveis smaller e larger declaradas e inicializadas;
    {
        std::cout<<"Enter an integer:";
        std::cin>>smaller;
        std::cout<<"Enter an larger integer:";
        std::cin>>larger;
    }
    if(smaller>larger){
        std::cout<<"Swapping values.\n";
        int aux{larger}; //Variável aux declarada e inicializada.
        larger=smaller;
        smaller=aux; 
    }//Variável aux destruida

    //Ou
    //std::swap(larger,smaller)
    
    {
        (std::cout<<"The smaller value is "), (std::cout<<smaller<<std::endl);
        (std::cout<<"The larger value is "), (std::cout<<larger);
    }
    return 0;//Variáveis smaller e larger destruidas
}