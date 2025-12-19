#include <iostream>
#include <vector>
#include <array>
#include <algorithm>

using namespace std;

int main(){
    vector numeros{22.2f, 55.2f, 1.2f , 5.0f};

    replace(numeros.begin(), numeros.end(), 55.2f, 15.0f); //Troca 55.2 para 15.
    sort(numeros.begin(), numeros.end());                  //Organiza em ordem.

    for (auto numero : numeros){
        cout << numero << endl;
    }
    cout << "max: " << *max_element(numeros.begin(), numeros.end());
    

    return 0;
}