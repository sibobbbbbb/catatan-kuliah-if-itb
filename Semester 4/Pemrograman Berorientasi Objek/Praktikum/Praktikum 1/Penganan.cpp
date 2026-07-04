#include "Penganan.hpp"
#include <iostream>

using namespace std;
int Penganan::uang = 0;
int Penganan::n_rumah = 0;
Penganan::Penganan() : keik(0), panekuk(0) {}

Penganan::Penganan(int keik, int panekuk)
{
    Penganan::keik = keik;
    Penganan::panekuk = panekuk;
}

int Penganan::GetKeik() const
{
    return keik;
}

int Penganan::GetPanekuk() const
{
    return panekuk;
}

// mengisi bagian keik
void Penganan::SetKeik(int keik)
{
    this->keik = keik;
}

// mengisi bagian panekuk
void Penganan::SetPanekuk(int panekuk)
{
    this->panekuk = panekuk;
}

// operator overloading

// operator+
Penganan operator+(const Penganan &a, const Penganan &b)
{
    Penganan c;
    c.keik = a.keik + b.keik;
    c.panekuk = a.panekuk + b.panekuk;
    c.n_rumah = a.n_rumah + 1;
    return c;
}

// operator-
Penganan operator-(const Penganan &a, const Penganan &b)
{
    Penganan c;
    if (a.keik <= b.keik)
    {
        c.keik = 0;
        c.uang = a.uang + (a.keik * 51);
    }
    else
    {
        c.keik = a.keik - b.keik;
        c.uang = a.uang + (b.keik * 51);
    }
    if (a.panekuk <= b.panekuk)
    {
        c.panekuk = 0;
        c.uang = a.uang + (a.panekuk * 37);
    }
    else
    {
        c.panekuk = a.panekuk - b.panekuk;
        c.uang = a.uang + (b.panekuk * 37);
    }
    return c;
}

// operator^
Penganan operator^(const Penganan &a, const int n)
{  
    int nn = n;
    Penganan c;
    c.uang = a.uang;
    if (n > a.keik)
    {
        nn -= a.keik;
        c.uang -= nn * 51;
        c.keik = 0;
    }
    else
    {
        c.keik = a.keik - n;
    }
    if (n > a.panekuk)
    {
        nn -= a.panekuk;
        c.uang -= nn * 37;
        c.panekuk = 0;
    }
    else
    {
        c.panekuk = a.panekuk - n;
    }
    return c;
}

// operator^ (sifat komutatif)
Penganan operator^(const int n , const Penganan &a)
{
        int nn = n;
    Penganan c;
    c.uang = a.uang;
    if (n > a.keik)
    {
        nn -= a.keik;
        c.uang -= nn * 51;
        c.keik = 0;
    }
    else
    {
        c.keik = a.keik - n;
    }
    if (n > a.panekuk)
    {
        nn -= a.panekuk;
        c.uang -= nn * 37;
        c.panekuk = 0;
    }
    else
    {
        c.panekuk = a.panekuk - n;
    }
    return c;
}

// mengembalikan jumlah uang yang diperoleh
int Penganan::JumlahUang()
{
    return uang;
}

// mengembalikan jumlah kunjungan ke rumah
int Penganan::HitungNRumah()
{
    return n_rumah;
}

// mencetak isi kantong
// Jangan lupa tambahkan endline di akhir print
// Contoh:
// 0keik-0panekuk
// 111keik-122panekuk
void Penganan::Print()
{
    cout << keik << "keik-" << panekuk << "panekuk" << endl;
}