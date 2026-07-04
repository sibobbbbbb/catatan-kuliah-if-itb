#include <iostream>
#include "RekeningTabungan.h"

using namespace std;

RekeningTabungan::RekeningTabungan(double saldo, double biayaTransaksi) : Rekening(saldo) {
    if (biayaTransaksi < 0) {
        this->biayaTransaksi = 0.0;
    } else {
        this->biayaTransaksi = biayaTransaksi;
    }
}

void RekeningTabungan::setBiayaTransaksi(double biayaTransaksi) {
    if (biayaTransaksi < 0) {
        this->biayaTransaksi = 0.0;
    } else {
        this->biayaTransaksi = biayaTransaksi;
    }
}

double RekeningTabungan::getBiayaTransaksi() const {
    return biayaTransaksi;
}

void RekeningTabungan::simpanUang(double nominal) {
    Rekening::simpanUang(nominal);
    setSaldo(getSaldo() - biayaTransaksi);
}

bool RekeningTabungan::tarikUang(double nominal) {
    if (Rekening::tarikUang(nominal)) {
        setSaldo(getSaldo() - biayaTransaksi);
        return true;
    } else {
        return false;
    }
}