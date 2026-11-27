#include <iostream>
using namespace std;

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


    cout << "=====SOAL 2=====" << endl;
    int detik;
    do {
        cout << "Jumlah detik: ";
        cin >> detik;
        if (detik < 1){
            cout << "Tidak valid, ulangi" << endl;
        }
    } while (detik < 1);
    for (int i = 1; i <= detik; i++){
        cout << i << " ";
    }
    cout << "LIFTOFF!" << endl;
    return 0;
}