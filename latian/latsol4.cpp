#include <iostream>
using namespace std;

int main(){
    int banyak_data;
    cout << "Banyak data (1-50): ";
    cin >> banyak_data;
    int nilai[banyak_data];
    if (banyak_data > 50){
        cout << "Banyak data tidak valid.";
        return 0;
    }
    return 0;
}