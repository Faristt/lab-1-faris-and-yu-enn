#include <iostream>
#include <windows.h> // Tambah ni untuk support Mandarin

using namespace std;

int main() {
    // FIX: Bagi terminal faham tulisan Mandarin (UTF-8)
    SetConsoleOutputCP(65001);

    // bagitau var
    double length, width, area, perimeter; 

    // input 
    cout << "--- petak kalkulator (计算器) ---" << endl;
    cout << "masukkan panjang（请输入长度）: ";
    cin >> length;
    
    cout << "masukkan lebar（请输入宽度）: ";
    cin >> width;

    // kira semua sekali 
    area = length * width;
    perimeter = 2 * (length + width);

    // Output la 
    cout << "\nkeputusan（计算结果）:" << endl;
    cout << "Area （面积）     : " << area << endl;
    cout << "Perimeter （周长）: " << perimeter << endl;

    // FIX: Supaya window tak tutup terus
    cout << endl;
    system("pause"); 

    return 0;
}