#include<iostream>
#include<string>
using namespace std;
int main(){
    string nome{};
    string sobrenome{};
    getline(cin>>ws, nome);
    cout<<"\""<<nome<<"\"\""<<sobrenome<<"\"";
    return 0;
}