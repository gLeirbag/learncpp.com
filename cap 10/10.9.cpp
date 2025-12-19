// Seleção de membros para ponteiros e referências
#include <iostream>

using namespace std;

struct Escola{
    char nomeEscola[25]{};
    int nAlunos{};
};

bool printEscola(Escola);
bool printEscola(Escola&, char);

int main(){
    Escola abelhinhaSapeca{"Abelinha Sapeca", 22};
    Escola& ref = abelhinhaSapeca;
    Escola* pointer = &abelhinhaSapeca;

    cout << "endereco original -> " << pointer << endl << endl;

    printEscola(abelhinhaSapeca);

    printEscola(ref, 'c');

    cout << abelhinhaSapeca.nomeEscola << endl;
    


    return 0;
}

bool printEscola(Escola e){
    cout << "    Passagem por copia" << endl;
    
    e.nomeEscola[0] = 'E';
    cout << "endereco da copia -> " << &e << endl;
    cout << "nome da escola -> " << e.nomeEscola <<endl;
    cout << "numero de alunos -> " << e.nAlunos <<endl <<endl;

    return true;
}

bool printEscola(Escola& e, char c){
    cout << "    Passagem pro referencia" << endl;

    cout << "endereco da variavel -> " << &e << endl;
    cout << "nome da escola -> " << e.nomeEscola <<endl;
    cout << "numero de alunos -> " << e.nAlunos <<endl << endl;
    e.nomeEscola[0] = 'F';
    return true;
}