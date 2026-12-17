#include <iostream>
using namespace std;

// O(1): sin ciclos. Devuelve el ultimo dato
int ultimo(int v[], int n)
{
    return v[n-1];
}

// O(n): un ciclo. Devuelve cuantos son pares
int contarPares(int v[], int n)
{
    int pares = 0;
    for (int i = 0; i < n; i++)
        if (v[i] % 2 == 0)
            pares++;
    return pares;
}

// O(n²): un ciclo dentro de otro. Hay datos repetidos?
bool hayRepetidos(int v[], int n)
{
    for (int i = 0; i < n; i++)              // tomo un dato
        for (int j = i + 1; j < n; j++)      // lo comparo con los que siguen
            if (v[i] == v[j])
                return true;
    return false;
}

int main()
{
    int a[5] = {4, 7, 2, 9, 4};
    int b[4] = {1, 2, 3, 5};

    cout << ultimo(a, 5) << endl;         // 4
    cout << contarPares(a, 5) << endl;    // 3
    cout << hayRepetidos(a, 5) << endl;   // 1
    cout << hayRepetidos(b, 4) << endl;   // 0
    return 0;
}