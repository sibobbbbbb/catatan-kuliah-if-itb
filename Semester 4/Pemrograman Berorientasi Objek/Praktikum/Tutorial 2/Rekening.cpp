#include<iostream>
using namespace std;
#include "Rekening.h"

Rekening::Rekening(double p)
{
    if (saldo < 0) {
        this->saldo = 0.0;
    } else {
        this->saldo = saldo;
    }
}

void Rekening::setSaldo(double p)
{
    saldo = p;
}

double Rekening::getSaldo() const
{
    return saldo;
}

// Member Function
// Tambahkan sejumlah nominal uang ke saldo
void Rekening::simpanUang(double p)
{
    saldo += p;
}

// Kurangkan sejumlah nominal uang dari saldo apabila saldo mencukupi (tidak negatif setelah dikurangkan)
// Kembalikan boolean yang mengindikasikan apakah uang berhasil ditarik atau tidak
bool Rekening::tarikUang(double p)
{
    if (saldo - p > 0)
    {
        saldo -= p;
        return true;
    }
    else
    {
        return false;
    }
}