#include <iostream>
using namespace std;

int main() {
    char str[] = "Hello";
    cout << str << '\n';
    cout << str[1] << '\n';
    cout << &(str[1]) << '\n';
    char* ptr = str;
    cout << ptr << '\n';
    cout << ptr[2] << '\n';
    cout << &ptr[1] << '\n';
    cout << &ptr[2] << '\n';
    return 0;
}