#include <iostream>
using namespace std;

template <class T>
void func (T a, T b){
    cout << "Masukan Anda: " << a << " dan " << b << ", memiliki tipe yang sama\n";
}

template <class T, class U>
void func (T a, U b){
    cout << "Masukan Anda: " << a <<" dan " << b << ", mungkin memiliki tipe yang berbeda\n";
}

template <>
void func (char a, int b){
    int i;
    for(i = 0; i<b; i++){
        cout << a << endl;
    }
}

int main(){
    func(10, 20);
    func(10, 20.5);
    func('a', 3);
    return 0;
}
