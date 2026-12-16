#include <iostream>
using namespace std;

int main(){
    int x[2][3] = {{1,2,3},
                   {4,5,6}};

    cout << x[0][2] << " * " << x[1][1] << " = " << x[0][2] * x[1][1] << endl;
    return 0;
}