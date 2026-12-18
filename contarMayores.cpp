#include <iostream>
using namespace std;

int contarMayores(int v[], int n)
{
    int cuantos = 0;
    for (int i = 0; i < n; i++)
        if (v[i] > 10)
            cuantos++;
    return cuantos;
}

int main()
{
    int a[6] = {5, 12, 8, 20, 15, 3};
    cout << contarMayores(a, 6) << endl;   // 3
    return 0;
}