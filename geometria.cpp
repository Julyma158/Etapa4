/* 6.8 Área de un triángulo

área = base × altura / 2

6.9 Círculo

longitud = 2 × π × radio
área = π × radio × radio

Usa 3.1416 para π. */

#include <iostream>
using namespace std;

double areaTriangulo(double base, double altura)
{
    return  base * altura / 2;
} 


double longitudCircunferencia(double radio)
{
    return 2 * 3.1416 * radio;
}

double areaCirculo(double radio)
{
    return 3.1416 * radio * radio;
}


int main()
{
    cout << areaTriangulo(10, 4) << endl;          // 20
    cout << longitudCircunferencia(2) << endl;     // 12.5664
    cout << areaCirculo(2) << endl;                // 12.5664
    return 0;
}