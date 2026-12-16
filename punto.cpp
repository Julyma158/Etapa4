#include <iostream>
#include "punto.h"
using namespace std;

int main()
{
    Punto<int> p(8, -9);
    Punto<double> q(2.5, 1.5);

    p.mostrar();
    q.mostrar();

    p.setX(3);
    cout << "nueva x: " << p.getX() << endl;

    return 0;
}