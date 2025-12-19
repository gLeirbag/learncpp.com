#include <iostream>
using namespace std;

int main(){
    int x{};
    x = 5;
    int* ptr{&x};
                                              //Output
    cout<<"Valor do ponteiro:"<<ptr<<endl;    // 0x61ff08
    cout<<"Conteúdo do ponteiro:"<<*ptr<<endl;// 5
}