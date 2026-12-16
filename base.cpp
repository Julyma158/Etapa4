// Prueba la clase Base con nombres
#include <iostream>
#include <string>
#include "base.h"
using namespace std;

int main()
{
    Base<string, 3> nombres;      // T = string, tam = 3

    // agregar devuelve bool: 1 si lo agrego, 0 si no
    cout << nombres.agregar("Ana") << endl;
    cout << nombres.agregar("Luis") << endl;
    cout << nombres.agregar("Sara") << endl;
    cout << nombres.agregar("Juan") << endl;   // ya no cabe: da 0

    nombres.mostrar();

    cout << "Luis esta en: " << nombres.buscar("Luis") << endl;
    cout << "Pedro esta en: " << nombres.buscar("Pedro") << endl;   // -1: no esta

    return 0;
}
