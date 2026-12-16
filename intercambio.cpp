#include <iostream>
#include <string>
using namespace std;

template <class T>

void intercambio (T& a, T& b)
{
    T aux = a;
    a = b;
    b= aux;
}

int main ()
{
    int x= 50;
    int y = 120;
    cout << "antes del intercambio, x= " << x << ", y= " << y << endl;
    intercambio (x,y);
    cout << "despues del intercambio, x=" << x << ", y= " << y << endl;

    string c1 = "Marta";
    string c2 = "Lorena";
    cout << "antes del intercambio, c1 = " << c1 << ", c2 = " << c2 << endl;
    intercambio(c1, c2);
    cout << "después del intercambio, c1 = " << c1 << ", c2 = " << c2 << endl;
    return 0;
}