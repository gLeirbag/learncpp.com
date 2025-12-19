#include <iostream>
#include <limits>

double getDouble(){
    while(true){
        std::cout<<"Enter a double: ";
        double x{};
        std::cin>>x;
        
        if(std::cin.fail()){//fail() checa se há um problema na extração dos valores, por exemplo, se no buffer haver um 'a', o cin entrará num estado de
                            //erro porque não x é do tipo double.
            std::cin.clear(); //Reseta o cin
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');//Essa linha limpa o buffer da entrada, limpa primeiramente um número infinito de
                                                                            //Caracteres até chegar no '\n';
                                                                            //Isso é usado para caso um usuário digite por exemplo: 55abacate, o programa vai
                                                                            // ler 55 mas abacate vai ficar no buffer, atrapalhando os próximos inputs.
            std::cout<<"Invalid input, try again.\n";
        }

        else{
            return x;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }

        
    }
}

char getOperator(){
    std::cout<<"Enter an operator (+, -, *, /): ";
    char x{};
    while(x != '+' && x != '-' && x != '*' && x != '/'){// Esse loop lidará caso o usuário digite um operador que não cadastramos.
        std::cin>>x;
        if(x != '+' && x != '-' && x != '*' && x != '/')
            std::cerr<<"Invalid operator, try again: ";
    }
    return x;
}

double printResult(double x, char op, double y){
    switch (op)
    {
    case '+':
        return x + y;
    case '-':
        return x - y;
    case '*':
        return x * y;
    case '/':
        return x / y;
    default:
        std::cout<<"Invalid Operator, please try again";
        return 0;
    }
}

int main(){
    double x{getDouble()};
    double y{getDouble()};
    char op{getOperator()};
    std::cout<<printResult(x, op, y);

    return 0;
}