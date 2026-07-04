#include <iostream>
#include "pecahan.hpp"
using namespace std;

// ctor: set n = 0 dan d = 1
pecahan::pecahan()
{
    n = 0;
    d = 1;
}

// ctor: set n = _n dan d = _d
pecahan::pecahan(int _n, int _d)
{
    if (_d != 0)
    {
        n = _n;
        d = _d;
    }
}

// cctor
pecahan::pecahan(const pecahan &P) : n(P.n), d(P.d){}


pecahan::~pecahan(){} // dtor

int pecahan::getPemb() // Menghasillkan pembilang n
{
    return n;
}
int pecahan::getPeny() // Menghasilkan penyebut d
{
    return d;
}

void pecahan::setPemb(int _n) // Mengubah nilai n menjadi _n
{
    this-> n = _n;
}
void pecahan::setPeny(int _d) // Mengubah nilai d menjadi _d
{
    this->d = _d;
}

pecahan pecahan::operator+(const pecahan &P)
{
    pecahan temp;
    temp.n = (n * P.d) + (P.n * d);
    temp.d = d * P.d;
    return temp;
}
// Menambahkan pecahan dengan P
// Rumus = n1/d1 + n2/d2 = (n1*d2 + n2*d1)/d1*d2

pecahan pecahan::operator-(const pecahan &P)
{
    pecahan temp;
    temp.n = (n * P.d) - (P.n * d);
    temp.d = d * P.d;
    return temp;
}
// Menambahkan pecahan dengan P
// Rumus = n1/d1 - n2/d2 = (n1*d2 - n2*d1)/d1*d2

pecahan pecahan::operator*(int x)
{
    if (x > 0){
        return (pecahan(n * x, d * x));
    }  else {
        return *this;
    }

}
// Mengalikan pembilang P dengan x dan penyebut P dengan x
// Syarat: x > 0
// Rumus = n1/d1 = (n1*x)/(d1*x)

bool pecahan::operator==(const pecahan &P)
{
    return (n == P.n && d == P.d);
}
// Mengecek apakah kedua pecahan memiliki nilai yang sama
// Hint: bandingkan dengan gcd, tidak boleh dibandingkan dengan RealP()!

float pecahan::RealP()
{
    return (float)n / d;
}
// Menghasilkan bentuk desimal dari pecahan

void pecahan::Print()
{
    cout << n << "/" << d;
}
// Mencetak pecahan dalam format: n/d (tanpa tambahan karakter apa pun
// di depan, tengah, atau belakang)