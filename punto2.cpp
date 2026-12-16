// Ejemplo 5.5 del libro: leer los puntos por teclado
#include <iostream>
#include "punto.h"
using namespace std;

int main()
{
    double x1, y1;
    int x2, y2;

    Punto<double> p1;         // sin valores: queda en (0, 0)
    Punto<int> p2(8, -9);

    // x y y son privadas: leo en una variable y la paso con setX
    cout << "Coordenadas del punto 1: ";
    cin >> x1 >> y1;
    p1.setX(x1);
    p1.setY(y1);

    cout << "Coordenadas del punto 2: ";
    cin >> x2 >> y2;
    p2.setX(x2);
    p2.setY(y2);

    cout << " p1, de tipo double: ";
    p1.mostrar();
    cout << " p2, de tipo int: ";
    p2.mostrar();

    return 0;
}
