#include <iostream>
using namespace std;

int main(){
    int banyak_data;
    int total = 0;
    int nilai[50];
    double rata_rata;
    
    cout << "Banyak data (1-50): ";
    cin >> banyak_data;
    
    if (banyak_data < 1 || banyak_data > 50){
        cout << "Banyak data tidak valid.";
        return 0;
    }
    
    for (int i = 0; i < banyak_data; i++){
        cout << "Nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
        total += nilai[i];
    }
    
    int tertinggi = nilai[0];
    int terendah = nilai[0];
    for (int j = 1; j < banyak_data; j++){
        if (nilai[j] > tertinggi){
            tertinggi = nilai[j];
        }
        if (nilai[j] < terendah){
            terendah = nilai[j];
        }
    }

    rata_rata = (double) total / banyak_data;

    
    cout << "Rata-rata: " << rata_rata << endl;
    cout << "Tertinggi: " << tertinggi << endl;
    cout << "Terendah : " << terendah << endl;
    for (int i = 0; i < banyak_data; i++){
        if (nilai[i] > rata_rata){
            cout << "Data ke-" << i + 1 << ": " << nilai[i] << endl;
        }
    }
    return 0;
}