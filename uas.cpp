#include <iostream>
using namespace std;

int main(){
    // string nama;
    // int jumlah_porsi;
    // int kode;
    // string kode_menu;
    // int total;
    // int diskon;
    // int harga;
    // int total_bayar;
    // cout << "Nama pelanggan: ";
    // cin >> nama;
    // cout << "Jumlah porsi: ";
    // cin >> jumlah_porsi;
    // cout << "Kode menu (1-3): ";
    // cin >> kode;

    // switch (kode){
    // case 1:
    //     kode_menu = "Nasi Goreng";
    //     harga = 15000;
    //     break;
    // case 2:
    //     kode_menu = "Mie ayam";
    //     harga = 12000;
    //     break;
    // case 3:
    //     kode_menu = "Soto";
    //     harga = 10000;
    //     break;
    
    // default:
    //     cout << "Kode menu tidak valid";
    //     return 0;
    // }

    // total = jumlah_porsi * harga;
    // if (jumlah_porsi >= 5){
    //     diskon = total * 0.10;
    //     total_bayar = total - diskon;
    // } else {
    //     total_bayar = total;
    //     diskon = 0;
    // }

    // cout << "-----------------------" << endl;
    // cout << "Pelanggan   : " << nama << endl;
    // cout << "Menu        : " << kode_menu << endl;
    // cout << "Total       : " << total << endl;
    // cout << "Diskon      : " << diskon << endl;
    // cout << "Total bayar : " << total_bayar << endl;
    int kode_jenis;
    string jenis;
    int tarif;
    int lama_parkir;
    int biaya;
    int diskon;
    int banyak_kendaraan = 0;
    int pendapatan = 0;
    int tertinggi = 0;
    while (true){
        cout << "Kode jenis (0 untuk selesai): ";
        cin >> kode_jenis;
        if (kode_jenis == 0){
            break;
        }
        switch (kode_jenis){
        case 1:
            jenis = "Motor";
            tarif = 2000;
            banyak_kendaraan++;
            break;
        case 2:
            jenis = "Mobil";
            tarif = 5000;
            banyak_kendaraan++;
            break;
        case 3:
            jenis = "Truk";
            tarif = 10000;
            banyak_kendaraan++;
            break;
        default:
            cout << "Kode tidak valid, ulangi." << endl;
            continue;
        }

        cout << "Lama parkir (jam): ";
        cin >> lama_parkir;
        biaya = tarif * lama_parkir;

        
        if (lama_parkir > 8){
            diskon = biaya * 0.20;
            biaya = biaya - diskon;
        }
        if (biaya > tertinggi){
            tertinggi = biaya;
        }

        cout << "Biaya: " << biaya << endl;
        pendapatan += biaya;
    }

    cout << "Banyak kendaraan : " << banyak_kendaraan << endl;
    cout << "Total pendapatan : " << pendapatan << endl;
    cout << "Biaya tertinggi  : " << tertinggi << endl;
    return 0;
}