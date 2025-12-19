#include <iostream>
#include <random>

using namespace std;

namespace escola{
    using numEstudante = unsigned;
    static constexpr numEstudante const_classeA{50}; //Classe A possui 50 alunos, não lembro muito bem o que todas as keywords significam.
    static numEstudante classeA_aprovados{};
}

int main(){
    double notas[escola::const_classeA]{};      //Array Fixo, de índice 0 ao índice 49, o tamanho deve ser do tipo int(int, char, etc...) e constante.

    default_random_engine randomEngine(552);

    for( escola::numEstudante i=0; i< escola::const_classeA; i++){
        notas[i] = randomEngine()%11; //A faixa vai ser de 0 a 10;
        cout.width(2);
        cout<<notas[i]<< "|";
        if(notas[i]>=6)
            escola::classeA_aprovados++;
        if ((i+1) % 5 == 0)
            cout<<endl;
    }
    cout<<escola::classeA_aprovados<<" alunos foram aprovados \n";

    return 0;
}