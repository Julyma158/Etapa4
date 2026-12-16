// PLANFUN: la misma funcion escrita tres veces, SIN plantilla
// Sirve para ver el problema: solo cambia el tipo
#include <iostream>
using namespace std;

// para enteros
int min(int a, int b)
{
    if (a <= b)
        return a;
    return b;      // si llego aqui, b era el menor
}

// para enteros largos
long min(long a, long b)
{
    if (a <= b)
        return a;
    return b;
}

// para decimales
double min(double a, double b)
{
    if (a <= b)
        return a;
    return b;
}

int main()
{
    // C++ escoge cual usar segun el tipo de los datos
    int ea = 1, eb = 5;
    cout << "(int):" << min(ea, eb) << endl;

    long la = 10000, lb = 4000;
    cout << "(long):" << min(la, lb) << endl;

    double da = 423.654, db = 789.10;
    cout << "(double):" << min(da, db) << endl;

    return 0;
}
