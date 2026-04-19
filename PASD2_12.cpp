#include <iostream>
#include <string>
using namespace std;

typedef struct {
    string nama;
    int umur;
} DataOrang;
typedef struct {
    int top;
    DataOrang Dat[10];
} stack;
stack S;
void push(string nama, int umur) {
    S.top++;
    S.Dat[S.top].nama = nama;
    S.Dat[S.top].umur = umur;
}
void hapus(string namaCari, int umurCari) {
    stack fahri;
    fahri.top = -1;

    for (int mu = 0; mu <= S.top; mu++) {
        if (S.Dat[mu].nama != namaCari || S.Dat[mu].umur != umurCari) {
            fahri.top++;
            fahri.Dat[fahri.top].nama = S.Dat[mu].nama;
            fahri.Dat[fahri.top].umur = S.Dat[mu].umur;
        }
    }
    S = fahri;
}
void cetakVertical() {
    for (int mu = 0; mu <= S.top; mu++) {
        cout << "Nama & Umur : " << S.Dat[mu].nama
             << " - " << S.Dat[mu].umur << endl;
    }
}
void cetakHorizontal() {
    cout << "Nama : ";
    for (int mu = 0; mu <= S.top; mu++) {
        cout << S.Dat[mu].nama << " --" << S.Dat[mu].umur << "  ";
    }
    cout << endl;
}
int main() {
    S.top = -1;
    push("Fanny",   10);
    push("Tiara",   63);
    push("Ilham",   28);
    push("Cinthya", 66);
    push("Candra",  22);
    cout << "===== DATA SEBELUM PENGHAPUSAN =====" << endl;
    cetakVertical();
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cetakHorizontal();
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    hapus("Tiara", 63);
    cout << endl;
    cout << "===== DATA SETELAH PENGHAPUSAN =====" << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
    cetakHorizontal();
    cin.get();
}