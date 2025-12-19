#include <iostream>
#include <string>
#include <string_view>

using namespace std;

int main(){
    string palavra{"amanhecer"}; //Criação de duas strings:Uma literal, e outra na qual a variável representa.
    string_view palavra_view = palavra; //'palavra_view' somente aponta para a variável 'palavra'.
    char* pointer{palavra.data()}; //data() retorna o endereço do conteúdo da string.

    cout << "Endereco do conteudo da string palavra: " << static_cast<void*>(pointer) << endl;//Char Pointer é usado para imprimir uma String inteira, por isso
                                                                                              //convertemos para um void pointer.0x139e3ffca0
    cout << "palavra: " << palavra << endl;                 //amanhecer
    cout << "palavra_view: " << palavra_view << endl;       //amanhecer
    
    palavra.append(" e anoitecer"); //Adicionar algo na string muda seu endereço e limpa o endereço anterior
    pointer = palavra.data();

    cout << "Endereco do conteudo da string palavra: " << static_cast<void*>(pointer) << endl; //0x17313861740
    cout << "palavra: " << palavra << endl;                 //amanhecer e anoitecer
    cout << "palavra_view: " << palavra_view << endl;       //amanhecer e anoitecer
}