#include <iostream>

double getDouble(){
    std::cout<<"Enter a double: ";
    double x{};
    std::cin>>x;
    return x;
}

char getOperator(){
    std::cout<<"Enter an operator (%, -, *, /): ";
    char x{};
    std::cin>>x;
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
        std::cout<<"Invalid Operator";
        break;
    }
}

int main(){
    double x{getDouble()};
    double y{getDouble()};
    char op{getOperator()};
    std::cout<<printResult(x, op, y);

    return 0;
}