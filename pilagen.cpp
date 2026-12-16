#include <iostream>
#include <string>
#include "pilagen.h"
using namespace std;

int main()
{
    // pila de enteros
    Pila<int> p;
    p.Meter(10);
    p.Meter(20);
    p.Meter(30);

    cout << "cuantos hay: " << p.Numero() << endl;
    cout << "saco: " << p.sacar() << endl;
    cout << "saco: " << p.sacar() << endl;
    cout << "cuantos quedan: " << p.Numero() << endl;

    // pila de textos, con la misma clase
    Pila<string> nombres;
    nombres.Meter("Ana");
    nombres.Meter("Luis");
    cout << "saco: " << nombres.sacar() << endl;

    return 0;
}