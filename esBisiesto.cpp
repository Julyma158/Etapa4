#include <iostream>
#include <string>
using namespace std;

// Regla de los bisiestos: cada 4 anios, menos los de 100, pero si los de 400
bool esBisiesto(int anio)
{
    return (anio % 4 == 0 && anio % 100 != 0) || anio % 400 == 0;
}

string diaDeLaSemana(int dia, int mes, int anio)
{
    int diasMes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    string nombres[7] = {"viernes", "sabado", "domingo", "lunes",
                         "martes", "miercoles", "jueves"};
    int total = 0;

    // 1. los anios completos
    for (int a = 1700; a < anio; a++)
        if (esBisiesto(a))
            total = total + 366;
        else
            total = total + 365;

    // 2. los meses completos de este anio
    for (int m = 0; m < mes - 1; m++)
        total = total + diasMes[m];
    if (mes > 2 && esBisiesto(anio))     // si ya paso febrero en un bisiesto
        total = total + 1;

    // 3. los dias de este mes
    total = total + dia - 1;

    return nombres[total % 7];
}

int main()
{
    cout << diaDeLaSemana(17, 8, 2001) << endl;   // viernes
    cout << diaDeLaSemana(18, 12, 2026) << endl;  // viernes (hoy)
    cout << diaDeLaSemana(21, 1, 2027) << endl;   // jueves (tu examen)
    return 0;
}