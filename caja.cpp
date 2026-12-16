#include <iostream>
#include "caja.h"
using namespace std;

int main()
{
    Caja<int> a(5);
    Caja<double> b(3);

    cout << "a tiene " << a.getTam() << " puestos" << endl;
    cout << "termina el main" << endl;

    return 0;
}