#include <iostream>
#include <string>
#include "base.h"
using namespace std;

int main()
{
    Base<string, 3> nombres;      // solo caben 3

    cout << nombres.agregar("Ana") << endl;
    cout << nombres.agregar("Luis") << endl;
    cout << nombres.agregar("Sara") << endl;
    cout << nombres.agregar("Juan") << endl;   // ya no cabe

    nombres.mostrar();

    cout << "Luis esta en: " << nombres.buscar("Luis") << endl;
    cout << "Pedro esta en: " << nombres.buscar("Pedro") << endl;

    return 0;
}