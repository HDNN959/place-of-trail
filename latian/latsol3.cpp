#include <iostream>
using namespace std;

//SOAL 3
struct Menu{
    string nama;
    int harga;
};

int main(){
    // int pin = 1234;
    // int type_pin;
    // int percobaan = 0;
    // cout << "=====SOAL 1=====" << endl;
    // do {
    //     cout << "Masukan PIN: ";
    //     cin >> type_pin;
    //     if (type_pin == pin){
    //         percobaan++;
    //         cout << "Akses diterima setelah " << percobaan << " percobaan";
    //     } else {
    //         cout << "PIN salah!" << endl;
    //         percobaan++;
    //     }
    // } while (type_pin != pin);
    // cout << endl;


    // cout << "=====SOAL 2=====" << endl;
    // int detik;
    // do {
    //     cout << "Jumlah detik: ";
    //     cin >> detik;
    //     if (detik < 1){
    //         cout << "Tidak valid, ulangi" << endl;
    //     }
    // } while (detik < 1);
    // for (int i = 1; i <= detik; i++){
    //     cout << i << " ";
    // }
    // cout << "LIFTOFF!";


    // cout << "=====SOAL 3=====" << endl;
    // Menu m;
    // int jumlah_menu = 0;
    // int total_harga = 0;
    // do {
    //         cout << "Nama barang: ";
    //         cin >> m.nama;
    //         cout << "Harga barang (0 = selesai): ";
    //         cin >> m.harga;
    //         jumlah_menu++;
    //         total_harga+= m.harga;
    //     } while (m.harga != 0);{
    //             cout << "Jumlah menu: " << jumlah_menu - 1 << endl;
    //             cout << "Total harga: " << total_harga << endl;
    //         }


    // cout << "=====SOAL 4=====" << endl;
    // int n;
    // do{
    //     cout << "Masukan bilangan n: ";
    //     cin >> n;
    //     if (n < 1){
    //         cout << "Tidak valid, ulangi!" << endl;
    //     }
    // } while(n < 1);
    // for (int i = 1; i <= 10; i++){
    //     cout << n << " x " << i << " = " << n*i << endl;
    // }


    cout << "=====SOAL 5=====" << endl;
    int x;
    cout << "Masukan bilangan: ";
    cin >> x;
    int banyak = 0;
    int jumlah = 0;
    do{
        int digit = x % 10;
        banyak++;
        jumlah+= digit;
        x = x/10;
    } while (x != 0);
    cout << "Banyak digit: " << banyak <<  endl;
    cout << "Jumlah digit: " << jumlah << endl;
    return 0;
}