#include <iostream>
using namespace std;

int main(){
    int x[2][3] = {{1,2,3},
                   {4,5,6}};
    
    int y[3][3] = {{1},
                   {2},
                   {3}};

    cout << x[0][2] << " * " << x[1][1] << " = " << x[0][2] * x[1][1] << endl;
    cout << y[0][0] << " + " << y[0][1] << " = " << y[0][0] + y[0][1] << endl;
    return 0;
}