
#include "src/duals.hpp"
#include <iostream>

using namespace std;

int main()
{
    double var = 1;
    Dual x;
    cout << "Function: Sin(x)" << endl;
    for(int i = 0; i < 10; i++)
    {
        x = Dual(i, 1);
        Dual func = dsin(x);
        cout << "x: " << i << " f(x): "<< func.real << " f'(x): " << func.eps << endl;
    }
}