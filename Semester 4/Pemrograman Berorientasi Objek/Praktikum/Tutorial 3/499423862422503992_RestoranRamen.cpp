#include "RestoranRamen.hpp"

void RestoranRamen::tambahOrder(int n, int p) {
    // Mencari meja dengan nomor n
    auto itr = daftarMeja.find(n);
    
    // Jika meja sudah ada, tambahkan total pesanan
    if(itr != daftarMeja.end()) {
        itr->second += p;
    } else {
        // Jika meja belum ada, tambahkan meja dengan total pesanan p
        daftarMeja.insert({n, p});
    }
}

int RestoranRamen::tutupOrder(int n) {
    // Mencari meja dengan nomor n
    auto itr = daftarMeja.find(n);
    
    // Jika meja ditemukan, ambil total pesanan dan hapus meja dari daftar
    if(itr != daftarMeja.end()) {
        int total = itr->second;
        daftarMeja.erase(itr);
        return total;
    }
    
    // Jika meja tidak ditemukan, kembalikan 0
    return 0;
}

int RestoranRamen::cekTotal(int n) {
    // Mencari meja dengan nomor n
    auto itr = daftarMeja.find(n);
    
    // Jika meja ditemukan, kembalikan total pesanan
    if(itr != daftarMeja.end()) {
        return itr->second;
    }
    
    // Jika meja tidak ditemukan, kembalikan 0
    return 0;
}

int RestoranRamen::totalMeja() {
    // Mengembalikan jumlah meja yang terisi
    return daftarMeja.size();
}

void RestoranRamen::cetakMeja() {
    // Jika restoran kosong, cetak pesan "Restoran kosong"
    if(daftarMeja.empty()) {
        cout << "Restoran kosong" << endl;
        return;
    }
    
    // Iterasi melalui setiap meja dan mencetak nomor meja beserta total pesanan
    for(auto itr = daftarMeja.begin(); itr != daftarMeja.end(); ++itr) {
        cout << "Meja " << itr->first << " = " << itr->second << endl;
    }
}
