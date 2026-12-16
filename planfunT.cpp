// archivo PLANFUNT.CPP
#include <iostream>
using namespace std;

template <class T> T mini (T a, T b)
{
    if(a<=b)
    return a;
    else 
    return b;
}

// ya no tengo que poner min por cada funcion, está arriba generalizada.

int main()
{
    int ea = 1, eb=5;
    cout << "(int):" << mini(ea, eb) << endl;

    long la = 10000, lb = 4000;
    cout << "(long):" << mini(la, lb) << endl;

    double da = 423.654, db = 789.10;
    cout << "(double):" << mini(da, db) << endl;
}