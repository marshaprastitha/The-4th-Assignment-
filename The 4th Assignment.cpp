#include <iostream>
using namespace std;

const int KAPASITAS = 100;   
const int KOSONG = -1;      

int hitungBanyakData(int data[], int kapasitas) {
    int kiri = 0;                
    int kanan = kapasitas - 1;   
    int hasil = kapasitas;       

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (data[tengah] == KOSONG) {
            hasil = tengah;          
            kanan = tengah - 1;      
        } else {
            kiri = tengah + 1;
        }
    }
    return hasil;
}

int main() {
    int data[KAPASITAS];

      for (int i = 0; i < KAPASITAS; i++) {
        data[i] = KOSONG;
    }

    cout << "Masukkan data (angka 0 atau lebih, maksimal " << KAPASITAS << " data)." << endl;
    cout << "Ketik -1 kalau sudah selesai." << endl;

    int angka;
    int urutanIsi = 0;          
	    while (urutanIsi < KAPASITAS) {
        cin >> angka;
        if (angka == KOSONG) {
            break;               
        }
        data[urutanIsi] = angka;
        urutanIsi++;
    }
    cout << endl;
    cout << "Data yang tersimpan : ";
    for (int i = 0; i < KAPASITAS; i++) {
        if (data[i] != KOSONG) {
            cout << data[i] << " ";
        }
    }
    cout << endl;

    int banyak = hitungBanyakData(data, KAPASITAS);
    cout << "Banyak data (hasil binary search) : " << banyak << endl;

    return 0;
}