#include <iostream>
using namespace std;

int main(){
    int n = 5;
    int nilai[5];
    for (int i = 0; i < n; i++) {
    cout << "Nilai ke-" << i + 1 << ": ";
    cin >> nilai[i];
    }
    for (int i = 0; i < n; i++){
        cout << nilai[i] << " ";
    }
    return 0;
}