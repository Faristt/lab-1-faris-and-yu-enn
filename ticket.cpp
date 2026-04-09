#include <iostream>
#include <string>
#include <iomanip>  // Untuk fixed, setprecision, setw
#include <cstdlib>  // Untuk system("pause")
#include <windows.h> // Untuk support Mandarin

using namespace std;

int main() {
    // FIX: Bagi terminal Windows faham tulisan Mandarin (UTF-8)
    SetConsoleOutputCP(65001);

    // 1. Constants (Harga & Peratus Untung)
    const double ADULT_PRICE = 10.00;
    const double CHILD_PRICE = 5.50;
    const double THEATER_PERCENT = 0.20; // 20%

    // 2. Variables
    string movieName;
    int adultTickets, childTickets;
    double grossTotal, theaterNet, distributorNet;

    // 3. Bahagian Input (User Input)
    cout << "--- Sistem Tiket Panggung Wayang (电影院售票系统) ---" << endl;
    
    cout << "Apa tajuk movie (电影名称): ";
    // Guna getline sebab tajuk movie selalu ada space
    getline(cin, movieName); 

    cout << "Berapa tiket dewasa (成人票数量): ";
    cin >> adultTickets;

    cout << "Berapa tiket kanak-kanak (儿童票数量): ";
    cin >> childTickets;

    // 4. Pengiraan (Calculations)
    grossTotal = (adultTickets * ADULT_PRICE) + (childTickets * CHILD_PRICE);
    theaterNet = grossTotal * THEATER_PERCENT;
    distributorNet = grossTotal - theaterNet;

    // 5. Paparan Laporan (Display Report)
    cout << fixed << setprecision(2); // Paksa keluar 2 tempat perpuluhan (.00)
    
    cout << "\n================================================" << endl;
    cout << "      STATUS PANGGUNG WAYANG (电影院收入报告)      " << endl;
    cout << "================================================" << endl;
    cout << left << setw(30) << "Tajuk Movie (电影名称):" << movieName << endl;
    cout << left << setw(30) << "Dewasa Terjual (成人票):" << adultTickets << endl;
    cout << left << setw(30) << "Kanak-kanak Terjual (儿童票):" << childTickets << endl;
    cout << "------------------------------------------------" << endl;
    
    // Gunakan RM setw(8) supaya nombor align ke kanan
    cout << left << setw(30) << "Keuntungan Kasar (总利润):" << "RM " << right << setw(8) << grossTotal << endl;
    cout << left << setw(30) << "Keuntungan Bersih (净收入):" << "RM " << right << setw(8) << theaterNet << endl;
    cout << left << setw(30) << "Untung Distributor (发行商分成):" << "RM " << right << setw(8) << distributorNet << endl;
    cout << "================================================" << endl;

    // 6. Pause
    cout << "\nSelesai (计算完成). ";
    system("pause"); 

    return 0;
}