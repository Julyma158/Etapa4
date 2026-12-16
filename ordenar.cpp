#include <iostream>
#include <string>
#include "minimaxi.h"      // NUEVO: trae maxi
using namespace std;


template <class T>

void intercambio (T& a, T& b)
{
    T aux = a;
    a = b;
    b= aux;
}

template <class T>
void ordenar(T* v, int n)
{
    for (int indice = 0; indice < n; indice++)
    {
        int posmin = indice;
        for (int i = indice + 1; i < n; i++)
            if (v[i] < v[posmin])
                posmin = i;
        intercambio(v[indice], v[posmin]);
    }
}


int main()
{
    int rango_ent[5] = {8, 3, 5, 1, 9};
    float rango_real[4] = {2.5, 0.7, 9.1, 4.2};

    ordenar(rango_ent, 5);
    ordenar(rango_real, 4);

    for (int i = 0; i < 5; i++)
        cout << rango_ent[i] << " ";
    cout << endl;
    for (int i =0; i < 4; i++)
        cout << rango_real[i] << " ";
        cout << endl;

         cout << endl;

    cout << maxi((float)25, 84.5f) << endl;   // deja solo esta

    return 0;
}

