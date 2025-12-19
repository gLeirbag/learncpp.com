#include <algorithm>
#include <string>
#include <iostream>
#include <cassert>

using namespace std;

void nameInput(string* names,const size_t nameNumber){
    for(size_t i = 0; i < nameNumber ; i++){
        cout << "Enter the name #" << i+1 << ": ";
        getline(cin >> ws, names[i]); //Eu acho que quando n seu usa o ws
                                      //getline vai ler o enter sujo do cin anterior, quebrando a aplicação.
    }
}

void printNames(string* names, const size_t nameNumber){
    for(size_t i = 0; i < nameNumber ; i++){
        cout << "Name #" << i+1 << ": " << names[i]<< endl;
    }
}

int main(){
    size_t nameNumber{};
    cout << "how many names would you like to insert? ";
    cin >> nameNumber;
    assert(nameNumber > 0 && "invalid number");

    string* names{new string[nameNumber]{}};
    
    nameInput(names, nameNumber);
    // for(size_t i = 0; i < nameNumber ; i++){
    //     cout << "Enter the name #" << i+1 << ": ";
    //     getline(cin >> ws, names[i]); //Eu acho que quando n seu usa o ws
    //                                   //getline vai ler o enter sujo do cin anterior, quebrando a aplicação.
    // }

    sort(names, names+nameNumber);

    printNames(names, nameNumber);
    // for(size_t i = 0; i < nameNumber ; i++){
    //     cout << "Name #" << i+1 << ": " << names[i]<< endl;
    // }

    delete[] names;
}