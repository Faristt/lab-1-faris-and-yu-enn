#include <iostream>
#include <cstdlib>   // Untuk system("pause")
#include <windows.h> // Untuk SetConsoleOutputCP (Support Mandarin)

using namespace std;

int main() {
    // FIX: Set terminal supaya sokong tulisan Mandarin (UTF-8)
    SetConsoleOutputCP(65001);

    // 1. Isytihar pembolehubah (Declare variables)
    int num1, num2;

    cout << "================================================" << endl;
    cout << "   Terminal Kalkulator Arithmetik (算术计算器)   " << endl;
    cout << "================================================" << endl;

    // 2. Bahagian Input
    cout << "Masukkan nombor pertama (请输入第一个整数): ";
    cin >> num1;
    cout << "Masukkan nombor kedua (请输入第二个整数): ";
    cin >> num2;

    // 3. Bahagian Output dan Pengiraan
    cout << "\nKeputusan (计算结果):" << endl;
    cout << "------------------------------------------------" << endl;
    
    // Operasi Asas
    cout << "Tambah (Addition/加法)       : " << num1 << " + " << num2 << " = " << (num1 + num2) << endl;
    cout << "Tolak  (Subtraction/减法)    : " << num1 << " - " << num2 << " = " << (num1 - num2) << endl;
    cout << "Darab  (Multiplication/乘法) : " << num1 << " * " << num2 << " = " << (num1 * num2) << endl;

    // 4. Pembahagian (Check Division by Zero)
    if (num2 != 0) {
        // Quotient (Hasil Bahagi / 商)
        cout << "Quotient (Hasil Bahagi/商)   : " << num1 << " / " << num2 << " = " << (num1 / num2) << endl;
        
        // Remainder (Baki / 余数)
        cout << "Remainder (Baki Bahagi/余数) : " << num1 << " % " << num2 << " = " << (num1 % num2) << endl;
    } else {
        // Signature "Pale Hang" + Mandarin
        cout << "Ralat (Error): pale hang nak bahagi dgn kosong ! (你头啊！不能除以零)" << endl;
    }

    cout << "------------------------------------------------" << endl;

    // 5. Pause supaya skrin tidak terus tertutup
    cout << "\nSelesai (计算完成). ";
    system("pause");

    return 0;
}