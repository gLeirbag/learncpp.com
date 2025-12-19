#include <iostream>

using namespace std;

template<typename T,typename U> 
struct Par{
    T a{};
    U b{};
};

template <typename T, typename U>
constexpr auto max(Par<T, U> par){
    return (par.a > par.b) ? par.a : par.b;
}

int main(){
    Par<int, int> par_a{1, 2};
    Par<int, double> par_b {5, 5.5};
    cout << max(par_a) << endl;             //2
    cout << max(par_b) << endl;             //5.5
    cout << max(Par <int, int> {3, 2});     //3
    return 0;
}