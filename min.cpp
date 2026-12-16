// Usa la plantilla mini, que esta en min.h
#include <iostream>
#include "min.h"        // mi archivo va con comillas
using namespace std;

int main()
{
    int i = 8, j = 3, k;
    double u = 2.5, v = 7.1, w;

    k = mini(i, j);     // T = int: C++ crea mini para int
    w = mini(u, v);     // T = double: C++ crea mini para double

    cout << k << endl;
    cout << w << endl;
    return 0;
}
