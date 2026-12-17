#include <iostream>
using namespace std;

// Recibe: un numero    Devuelve: true si es primo
bool esPrimo(int n)
{
    if (n < 2)
        return false;                  // 0 y 1 no son primos

    for (int i = 2; i < n; i++)    // pruebo hasta el anterior a n
        if (n % i == 0)            // dio exacto?
            return false;              // entonces no es primo

    return true;                      // ninguno dio exacto
}

int main()
{
    cout << esPrimo(7) << endl;     // 1
    cout << esPrimo(9) << endl;     // 0
    cout << esPrimo(2) << endl;     // 1
    cout << esPrimo(1) << endl;     // 0
    cout << esPrimo(13) << endl;    // 1
    return 0;
}