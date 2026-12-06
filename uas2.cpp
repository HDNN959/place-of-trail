#include <iostream>
using namespace std;

int main(){
    int n = 5;
    int nilai[5];
    for (int i = 0; i < n; i++) {
    cout << "Nilai ke-" << i + 1 << ": ";
    cin >> nilai[i];
}
cout << nilai[0] << nilai[1] << nilai[2] << nilai[3] << nilai[4] << endl;

    return 0;
}