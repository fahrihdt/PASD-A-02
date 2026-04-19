#include <iostream>
using namespace std;

class SHALERO {
public:
    int angka;          // deklarasi di dalam class
    void tampilkanMenu() {
        switch (angka) {
            case 1:
                cout << "Nasi Goreng dengan harga Rp. 5.000,-";
                break;
            case 2:
                cout << "Gado-gado dengan harga Rp. 3.500,-";
                break;
            case 3:
                cout << "Bubur Ayam dengan harga Rp. 2.500,-";
                break;
            case 4:
                cout << "Ayam Bakar Pedas dengan harga Rp. 7.500,-";
                break;
            default:
                cout << "Pilihan Anda Salah";
        }
    }
};

int main() {
    SHALERO m;

    cout << endl;
    cout << "=================LIST MENU=================" << endl;
    cout << "1. Nasi Goreng dengan harga Rp. 5.000,-"   << endl;
    cout << "2. Gado-gado dengan harga Rp. 3.500,-"     << endl;
    cout << "3. Bubur Ayam dengan harga Rp. 2.500,-"    << endl;
    cout << "4. Ayam Bakar Pedas dengan harga Rp. 7.500,-" << endl;
    cout << "==================PILIH MENU==================" << endl;
    cin >> m.angka;     // input angka di main
    m.tampilkanMenu();  // panggil fungsi
    cin.get();
}