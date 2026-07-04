#include <iostream>
#include "Hotel.h"
using namespace std;

#define CURRENT_YEAR 2024

Hotel::Hotel(string name, int openYear, string bintang)
{
    this->name = name;
    this->openYear = openYear;
    this->bintang = bintang;
}
    
// Default constructor: set nilai atribut sbb:
// name = “noname”; openYear = 1900; Bintang = “none”
Hotel::Hotel()
{  
    name = "noname";
    openYear = 1900;
    bintang = "none";
}

// Copy constructor
Hotel::Hotel(const Hotel& h)
{
    name = h.name;
    openYear = h.openYear;
    bintang = h.bintang;
}

// Destructor
Hotel::~Hotel() {}

// Operator Assignment
// A = h, A adalah objek yang sudah ada sebelumnya
Hotel& Hotel::operator=(const Hotel& h)
{
    if (this != &h)
    {
        name = h.name;
        openYear = h.openYear;
        bintang = h.bintang;
    }

    return *this;
}

// ... set_name(...)
void Hotel::set_name(string name)
{
    this->name = name;
}

// ... get_name(...)
string Hotel::get_name() const
{
    return name;
}

// ... set_bintang(...)
void Hotel::set_bintang(string bintang)
{
    this->bintang = bintang;
}

// ... get_Bintang(...)
string Hotel::get_bintang() const
{
    return bintang;
}

// ... get_age(), asumsikan tahun saat ini dapat diakses dengan makro CURRENT_YEAR
int Hotel::get_age() const
{
    return CURRENT_YEAR - openYear;
}

// ... displayInfo(): Mencetak nama, umur hotel, Bintang, dan room rate
void Hotel::displayInfo()
{
    cout << "Nama Hotel: " << name << endl;
    cout << "Umur Hotel: " << get_age() << " tahun" << endl;
    cout << "Bintang Hotel: " << bintang << endl;
    cout << "Room Rate: " << rate() << endl;
}

// ... rate(): Menghitung biaya menginap sesuai dengan umur dan tergantung 	Bintang hotel
int Hotel::rate()
{
   // Asumsi Basis rate = 100000
    // Asumsi Rate berkurang 5000 tiap tahun
    // Asumsi Rate 4x untuk bintang 5, 3x untuk bintang 4, 2x untuk bintang 3
    int basisRate = 100000;
    int rate = basisRate - 5000*get_age();
    if (this->bintang == "Bintang_lima") return rate * 4;
    if (this->bintang == "Bintang_empat") return rate * 3;
    if (this->bintang == "Bintang_tiga") return rate * 2;
    return rate;
}