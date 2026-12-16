// La misma clase Pila, con enteros y con textos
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
    cout << "saco: " << p.sacar() << endl;        // 30, el ultimo que entro
    cout << "saco: " << p.sacar() << endl;        // 20
    cout << "cuantos quedan: " << p.Numero() << endl;

    // pila de textos, con la misma clase
    Pila<string> nombres;
    nombres.Meter("Ana");
    nombres.Meter("Luis");
    cout << "saco: " << nombres.sacar() << endl;  // Luis

    return 0;
}
