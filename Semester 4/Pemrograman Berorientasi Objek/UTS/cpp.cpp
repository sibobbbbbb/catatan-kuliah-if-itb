#include <iostream>

class B {
public:
    virtual void M() {
        std::cout << "Method M in class B" << std::endl;
    }
};

class D1 : virtual public B {
public:
    void M() {
        std::cout << "Method M in class D1" << std::endl;
    }
};

class D2 : virtual public B {
public:
    void M() {
        std::cout << "Method M in class D2" << std::endl;
    }
};

class E : public D1, public D2 {
    // Tidak ada override untuk metode M
};

int main() {
    E e;
    e.M(); // Akan memanggil metode M yang di-override dari kelas D1 atau D2
    return 0;
}
