// Cambia los valores de dos variables
#include <iostream>
#include <string>
using namespace std;

// Con & trabajo con las variables ORIGINALES. Sin & solo cambio copias
template <class T>
void intercambio(T& a, T& b)
{
    T aux = a;     // guardo a en un tercer vaso
    a = b;         // ya puedo borrar a, porque esta guardado
    b = aux;       // b recibe lo que tenia a
}

int main()
{
    int x = 50;
    int y = 120;
    cout << "antes del intercambio, x= " << x << ", y= " << y << endl;
    intercambio(x, y);          // T = int
    cout << "despues del intercambio, x=" << x << ", y= " << y << endl;

    string c1 = "Marta";
    string c2 = "Lorena";
    cout << "antes del intercambio, c1 = " << c1 << ", c2 = " << c2 << endl;
    intercambio(c1, c2);        // T = string
    cout << "después del intercambio, c1 = " << c1 << ", c2 = " << c2 << endl;
    return 0;
}
