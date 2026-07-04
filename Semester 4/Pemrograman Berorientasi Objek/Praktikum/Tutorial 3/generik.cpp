#include <iostream>
#include <typeinfo>
using namespace std;

template <class T, class U>
class combine {
private:
    T p1;
    U p2;

public:
    combine(T p1, U p2) : p1(p1), p2(p2) {
        if (typeid(p1) == typeid(char) && typeid(p2) == typeid(int)) {
            for (int i = 0; i < static_cast<int>(p2); i++) {
                cout << p1 << endl;
            }
        } else if (typeid(p1) == typeid(p2)) {
            cout << "sama " << p1 << " " << p2;
        } else {
            cout << "beda " << p1 << " " << p2;
        }
    }
};

int main() {
    combine<char, int>('a', 3);  // Menggunakan kelas combine dengan tipe char dan int
    combine<int, int>(1, 2);      // Menggunakan kelas combine dengan tipe int
    combine<int, const char*>(2, "hello");  // Menggunakan kelas combine dengan tipe int dan const char*
}
