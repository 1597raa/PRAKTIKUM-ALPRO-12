#include "Mobil.hpp"

// Constructor
Mobil::Mobil(string m, int t) {
    merk = m;
    tahun = t;
}

// Metode untuk menampilkan info
void Mobil::tampilInfo() {
    cout << "Merk: " << merk << ", Tahun: " << tahun << endl;
}

// Setter dan Getter
void Mobil::setMerk(string m) {
    merk = m;
}

string Mobil::getMerk() {
    return merk;
}

void Mobil::setTahun(int t) {
    tahun = t;
}

int Mobil::getTahun() {
    return tahun;
}
