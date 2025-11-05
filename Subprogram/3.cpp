#include <iostream>
#include <iomanip>
using namespace std;

int totalHadir = 0; 

void updateHadir(int hadir) {
    totalHadir += hadir;
}

float hitungRasio(int totalPertemuan, int jumlahMahasiswa) {
    float totalMaks = totalPertemuan * jumlahMahasiswa; // variabel lokal
    return (totalHadir / totalMaks) * 100;
}

void tampilkanHasil(int totalPertemuan, int jumlahMahasiswa) {
    cout << "Total kehadiran kelas : " << totalHadir 
         << " dari " << totalPertemuan * jumlahMahasiswa << endl;
    cout << fixed << setprecision(2);
    cout << "Persentase kehadiran : " << hitungRasio(totalPertemuan, jumlahMahasiswa) << " %" << endl;
}

int main() {
    int mhs, pert;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> mhs;
    cout << "Masukkan total pertemuan: ";
    cin >> pert;

    for (int i = 0; i < mhs; i++) {
        int hadir;
        cout << "Kehadiran mahasiswa ke-" << i + 1 << ": ";
        cin >> hadir;
        updateHadir(hadir);
    }

    tampilkanHasil(pert, mhs);
    return 0;
}
