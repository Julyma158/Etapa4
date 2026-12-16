// Prueba la pila: llenarla, pasarse, vaciarla
#include <iostream>
#include "pila.h"
using namespace std;

int main()
{
    Pila<int, 3> p1;          // solo caben 3 enteros

    p1.Poner(6);
    p1.Poner(12);
    p1.Poner(18);
    cout << "llena? " << p1.Llena() << endl;      // 1 es true, 0 es false
    p1.Poner(24);             // ya no cabe: avisa y no lo guarda

    cout << "Quitar 1: " << p1.Quitar() << endl;  // sale 18, el ultimo que entro
    cout << "Quitar 2: " << p1.Quitar() << endl;
    cout << "Quitar 3: " << p1.Quitar() << endl;
    cout << "vacia? " << p1.Vacia() << endl;

    Pila<double> p2;          // no digo el tamano: caben 100
    p2.Poner(6.6);
    p2.Poner(12.12);
    cout << "hay: " << p2.num_elementos() << endl;

    return 0;
}
