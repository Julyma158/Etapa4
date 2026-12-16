// Usa maxi, que esta en minimaxi.h
#include <iostream>
#include "minimaxi.h"
using namespace std;

int main()
{
    int e1 = 100, e2 = 200;
    double d1 = 3.141592, d2 = 2.718283;

    cout << "maxi (e1, e2) es igual a:" << maxi(e1, e2) << "\n";   // T = int
    cout << "maxi (d1, d2) es igual a:" << maxi(d1, d2) << "\n";   // T = double
    return 0;
}
