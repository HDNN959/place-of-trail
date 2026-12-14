#include <iostream>
using namespace std;

int main(){
    int banyak_data;
    int total;
    double rata_rata;
    cout << "Banyak data (1-50): ";
    cin >> banyak_data;
    int nilai[banyak_data];

    if (banyak_data > 50){
        cout << "Banyak data tidak valid.";
        return 0;
    }

    for (int i = 0; i < banyak_data; i++){
        cout << "Nilai ke-" << i + 1 << ": ";
        cin >> nilai[i];
        total += nilai[i];
    }
    rata_rata = banyak_data / total;

    return 0;
}