#include <iostream>
using namespace std;

int main(){
    string nama;
    int jumlah_porsi;
    int kode;
    string kode_menu;
    int total;
    int diskon;
    cout << "Nama pelanggan: ";
    cin >> nama;
    cout << "Jumlah porsi: ";
    cin >> jumlah_porsi;
    cout << "Kode menu (1-3): ";
    cin >> kode;

    switch (kode){
    case 1:
        kode_menu = "Nasi Goreng";
        break;
    case 2:
        kode_menu = "Mie ayam";
        break;
    case 3:
        kode_menu = "Soto";
        break;
    
    default:
        cout << "Kode menu tidak valid";
        break;
    }

    cout << "-----------------------" << endl;
    cout << "Pelanggan   : " << nama << endl;
    cout << "Menu        : " << kode_menu << endl;
    cout << "Total       : " << total << endl;
    cout << "Diskon      : " << diskon << endl;
    cout << "Total bayar : " << endl;
}