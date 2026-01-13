#include <iostream>
using namespace std;

int main() {
    int kode;

    cout << "Tebak Angka Pintu Dungeon!!\n";
    for (int i = 1; i <= 3; i++) {
        cout << "Percobaan " << i << "/3 - Tebak: ";
        cin >> kode;

        if (kode == 7) {
            cout << "Benar!\n";
            return 0;
        } else {
            cout << "Salah!\n";
        }
    }

    cout << "Kalah! Angka = 7\n";
    return 0;
}
