#include <iostream>
#include "kendaraan.hpp"

using namespace std;

kendaraan::kendaraan()
{
    nomor = 0;
    merek = "XXX";
    tahun = 0;
}

kendaraan::kendaraan(int nomor, string merek, int tahun)
{
    this->nomor = nomor;
    this->merek = merek;
    this->tahun = tahun;
}

Bus::Bus(int nomor, string merek, int tahun, int kapasitas) : kendaraan(nomor, merek, tahun)
{
    this->kapasitas = kapasitas;
}

long Bus::BiayaSewa(int hari)
{
    return hari * 1000000;
}

Mobil::Mobil(int nomor, string merek, int tahun, string supir) : kendaraan(nomor, merek, tahun)
{
    this->supir = supir;
}
long Mobil::BiayaSewa(int hari)
{
    return hari * 500000;
}

long MiniBus::BiayaSewa(int hari)
{
    if (hari <= 10)
    {
        return 500000 * hari;
    }
    else
    {
        return (500000 * hari) - 0.1 * (500000 * hari);
    }
}