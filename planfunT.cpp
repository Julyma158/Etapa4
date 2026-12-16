// PLANFUNT: lo mismo que planfun, pero con UNA sola plantilla
#include <iostream>
using namespace std;

// T es un tipo que todavia no se conoce. C++ lo pone al usar la funcion
// Se llama mini y no min, para no chocar con el min de C++
template <class T>
T mini(T a, T b)
{
    if (a <= b)
        return a;
    else
        return b;
}

int main()
{
    int ea = 1, eb = 5;
    cout << "(int):" << mini(ea, eb) << endl;       // T = int

    long la = 10000, lb = 4000;
    cout << "(long):" << mini(la, lb) << endl;      // T = long

    double da = 423.654, db = 789.10;
    cout << "(double):" << mini(da, db) << endl;    // T = double

    return 0;
}
