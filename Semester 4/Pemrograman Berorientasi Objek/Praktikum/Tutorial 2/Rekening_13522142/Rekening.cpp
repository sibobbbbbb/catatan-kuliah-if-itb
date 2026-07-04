#include <iostream>
#include "Rekening.h"

using namespace std;

Rekening::Rekening(double saldo) {
    if (saldo < 0) {
        this->saldo = 0.0;
    } else {
        this->saldo = saldo;
    }
}

void Rekening::setSaldo(double saldo) {
    this->saldo = saldo;
}

double Rekening::getSaldo() const {
    return saldo;
}

void Rekening::simpanUang(double nominal) {
    if (nominal > 0) {
        saldo += nominal;
    }
}

bool Rekening::tarikUang(double nominal) {
    if (saldo - nominal >= 0) {
        saldo -= nominal;
        return true;
    } else {
        return false;
    }
}