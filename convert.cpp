#include <iostream>
#include <windows.h> // Untuk support tulisan Mandarin

using namespace std;

int main() {
    // FIX: Bagi terminal faham UTF-8 (Mandarin)
    SetConsoleOutputCP(65001);

    // 1. Isytihar variable
    // Guna double sebab berat selalunya ada perpuluhan 
    double pounds;
    double kilograms;
    const double CONVERSION_RATE = 0.454;

    // 2. Masukkan input (Input Section)
    cout << "Masukkan berat dalam unit Amerika Syarikat (请输入以磅为单位的重量): ";
    cin >> pounds;

    // 3. Proses Pengiraan
    kilograms = pounds * CONVERSION_RATE;

    // 4. Paparan Output
    cout << "\nHasil Pertukaran:" << endl;
    cout << pounds << " pounds bersamaan dengan " << kilograms << " kilograms" << endl;

    // Pause supaya window tak tutup terus
    cout << endl;
    system("pause");

    return 0;
}