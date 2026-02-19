#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    int numbers[SIZE];
    cout << "CONTOH KODE PROGRAM ARRAY OLEH DENI" << endl;
    cout << "Masukkan " << SIZE << " angka:\n";

    for (int i = 0; i < SIZE; i++) {
        cout << "Angka ke-" << i + 1 << ": ";
        cin >> numbers[i];
    }

    cout << "\nIsi Array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }

    
    int total = 0;
    for (int i = 0; i < SIZE; i++) {
        total += numbers[i];
    }
    float rata = static_cast<float>(total) / SIZE;

    cout << "\nTotal: " << total;
    cout << "\nRata-rata: " << rata << endl;

    return 0;
}
