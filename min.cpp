#include <iostream>
#include "min.h" // mi archivo, con comillas

using namespace std;

int main()
{
    int i = 8, j = 3, k;
    double u = 2.5, v = 7.1, w;

    k = mini(i, j);     // T = int
    w = mini(u, v);     // T = double

    cout << k << endl;
    cout << w << endl;
    return 0;
}


/*Estas dos llamadas a min harán que C++ genere dos funciones plantilla con los siguientes
prototipos: 
int min(const int a, const int b);
double min(const double a, const double b);*/