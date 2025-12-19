#include <iostream>
using namespace  std;

int main(){
    char* ptr = "Ponteiro";
    cout << static_cast<void*>(ptr) << endl;//Printa o endereço de 'P'.
    cout << ptr[1] << endl;    //Printa 'o'.
    cout << *(ptr + 1) << endl;//Printa 'o'.
}