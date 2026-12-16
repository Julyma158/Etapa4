// Mira el orden: nace a, nace b, muere b, muere a
#include <iostream>
#include "caja.h"
using namespace std;

int main()
{
    Caja<int> a(5);        // nace de primera y muere de ultima
    Caja<double> b(3);     // nace de segunda y muere de primera

    cout << "a tiene " << a.getTam() << " puestos" << endl;
    cout << "termina el main" << endl;

    return 0;              // aqui se llaman solos los destructores
}
