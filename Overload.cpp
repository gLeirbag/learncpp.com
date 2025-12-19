#include <iostream>

int add(int x, int y) // integer version
{
    return x + y;
}
double add(double x, double y) // floating point version
{
    return x + y;
}

int main(){
    double a{add(2.2, static_cast<double>(1))};
    
    return 0;
}