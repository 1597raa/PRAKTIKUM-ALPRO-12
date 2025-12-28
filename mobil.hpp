#ifndef MOBIL_HPP
#define MOBIL_HPP

#include <string>
#include <iostream>
using namespace std;

class Mobil {
private:
    string merk;
    int tahun;

public:
    // Constructor
    Mobil(string m, int t);

    // Metode untuk menampilkan informasi mobil
    void tampilInfo();

    // Getter dan Setter
    void setMerk(string m);
    string getMerk();
    void setTahun(int t);
    int getTahun();
};

#endif
