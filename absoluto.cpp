// Valor absoluto: quita el signo negativo
// Complejidad: O(1), no hay ciclos
#include <iostream>
using namespace std;

// T es el TIPO, a es el DATO. Adentro se usa a
template <class T>
T absoluto(T a)
{
    if (a < 0)         // es negativo?
        return -a;     // le cambio el signo
    return a;          // ya estaba bien
}

int main()
{
    cout << absoluto(-8) << endl;
    cout << absoluto(5) << endl;
    cout << absoluto(-3.5) << endl;
    cout << absoluto(0) << endl;       // caso borde

    return 0;
}
