#include <iostream>
using namespace std;

template <class T>
T absoluto(T a)
{
    if (a < 0)          // es negativo?
        return -a;   // le cambio el signo
    return a;       // ya estaba bien
}

int main()
{
    cout << absoluto(-8) << endl;
    cout << absoluto(5) << endl;
    cout << absoluto(-3.5) << endl;
    cout << absoluto(0) << endl;

    return 0;
}