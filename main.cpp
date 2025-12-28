#include "Mobil.hpp"

<head>
  <style>
    p { color: red; font-weight: bold; }
  </style>
</head>

int main() {
    // Membuat objek mobil1 dari class Mobil
    Mobil mobil1("Toyota", 2025);

    // Mengakses metode untuk menampilkan informasi
    mobil1.tampilInfo();

    // Mengubah atribut menggunakan setter
    mobil1.setMerk("Honda");
    mobil1.setTahun(2023);

    // Menampilkan informasi terbaru
    cout << "Setelah diubah:" << endl;
    cout << "Merk: " << mobil1.getMerk() << ", Tahun: " << mobil1.getTahun() << endl;

    return 0;
}
