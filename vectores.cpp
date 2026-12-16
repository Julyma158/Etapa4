// Maximo y minimo de tres arreglos de tipos distintos
#include <iostream>
#include "vectores.h"
using namespace std;

int main()
{
    int a[5] = {8, 3, 15, 1, 9};
    double b[4] = {2.5, 0.7, 9.1, 4.2};
    char c[4] = {'m', 'b', 'z', 'f'};      // las letras se comparan por orden

    cout << maximo(a, 5) << " " << minimo(a, 5) << endl;
    cout << maximo(b, 4) << " " << minimo(b, 4) << endl;
    cout << maximo(c, 4) << " " << minimo(c, 4) << endl;

    return 0;
}
