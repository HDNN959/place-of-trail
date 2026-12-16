#include <iostream>
using namespace std;

int main(){
    // int x[2][3] = {{1,2,3},
    //                {4,5,6}};
    
    // int y[3][3] = {{1},
    //                {2},
    //                {3}};

    // cout << x[0][2] << " * " << x[1][1] << " = " << x[0][2] * x[1][1] << endl;
    // cout << y[0][0] << " + " << y[0][1] << " = " << y[0][0] + y[0][1] << endl;


    // int nilai[3][4] = {{10, 20, 30, 40},
    //                    {50, 60, 70, 80},
    //                    {90, 100, 110, 120}};
    // for (int i = 0; i < 3; i++){
    //     for (int j = 0; j < 4; j++){
    //         cout << nilai[i][j] << " ";
    //     }
    //     cout << endl;
    // }
    // cout << endl;


    cout << "Masukan nilai array 2x2" << endl;
    int angka[2][2];
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 2; j++){
            cout << "angka[" << i << "][" << j << "] = ";
            cin >> angka[i][j];
        }
    }
    cout << endl <<"Hasil data: " << endl;
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 2; j++){
            cout << angka[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    //TOTAL BARIS
    for (int i = 0; i < 2; i++){
        int total = 0;
        for (int j = 0; j < 2; j++){
            total += angka[i][j];
        }
        cout << "Baris " << i + 1 << ": " << total << endl;
    }
    //TOTAL KOLOM
    for (int j = 0; j < 2; j++){
        int total = 0;
        for (int i = 0; i < 2; i++){
            total += angka[i][j];
        }
        cout << "Kolom " << j + 1 << ": " << total << endl;
    }
    return 0;
}