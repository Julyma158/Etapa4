// Ordena un arreglo de menor a mayor. Es el Selection sort del capitulo 8
// Complejidad: O(n^2), un for dentro de otro
#include <iostream>
#include "minimaxi.h"      // trae maxi
using namespace std;

template <class T>
void intercambio(T& a, T& b)
{
    T aux = a;
    a = b;
    b = aux;
}

// Recibe: el arreglo y cuantos datos tiene    Devuelve: nada, ordena el original
template <class T>
void ordenar(T* v, int n)
{
    for (int indice = 0; indice < n; indice++)     // puesto que voy a llenar
    {
        int posmin = indice;                       // POSICION del menor, por ahora

        for (int i = indice + 1; i < n; i++)       // miro los que siguen
            if (v[i] < v[posmin])                  // comparo DATOS
                posmin = i;                        // guardo la POSICION

        intercambio(v[indice], v[posmin]);         // pongo el menor en su puesto
    }
}

int main()
{
    int rango_ent[5] = {8, 3, 5, 1, 9};
    float rango_real[4] = {2.5, 0.7, 9.1, 4.2};

    ordenar(rango_ent, 5);        // T = int
    ordenar(rango_real, 4);       // T = float

    for (int i = 0; i < 5; i++)
        cout << rango_ent[i] << " ";
    cout << endl;

    for (int i = 0; i < 4; i++)
        cout << rango_real[i] << " ";
    cout << endl;

    cout << endl;

    // maxi tiene una sola T: los dos datos deben ser del mismo tipo
    cout << maxi((float)25, 84.5f) << endl;

    return 0;
}
