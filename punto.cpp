// Usa la clase Punto con enteros y con decimales
#include <iostream>
#include "punto.h"
using namespace std;

int main()
{
    Punto<int> p(8, -9);           // T = int
    Punto<double> q(2.5, 1.5);     // T = double

    p.mostrar();
    q.mostrar();

    p.setX(3);                     // cambio x con su metodo, porque es privada
    cout << "nueva x: " << p.getX() << endl;

    return 0;
}
