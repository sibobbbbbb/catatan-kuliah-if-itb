#ifndef KENDARAAN_HPP
#define KENDARAAN_HPP
#include <iostream>
using namespace std;

class kendaraan {
    protected:
        int nomor;
        string merek;
        int tahun;
    public:
        kendaraan();
        kendaraan(int nomor, string merek, int tahun);
        virtual long BiayaSewa(int);
};
class Bus : public kendaraan {
    private:
        int kapasitas;

    public:
        Bus(int nomor, string merek, int tahun, int kapasitas);
        long Bus::BiayaSewa(int hari) override;
};

class Mobil : public kendaraan {
    private:
        string supir;
    public:
        Mobil(int nomor, string merek, int tahun, string supir);
        long Mobil::BiayaSewa(int hari) override;
};

class MiniBus : public kendaraan {
    public:
        long BiayaSewa(int hari) override;
};

#endif