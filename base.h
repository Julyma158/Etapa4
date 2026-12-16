#ifndef BASE_H
#define BASE_H

#include <iostream>
using namespace std;

// Una pequena base de datos
// LAS CAJAS:
//   registros    = el arreglo con los datos
//   tam          = cuantos CABEN (no cambia)
//   cantidad     = cuantos HAY. Tambien es el proximo puesto libre
//   registros[i] = un dato
template <class T, int tam = 100>
class Base
{
private:
    T registros[tam];
    int cantidad;

public:
    Base() : cantidad(0) {}           // empieza vacia
    bool agregar(const T& dato);      // true si lo agrego, false si esta llena
    int buscar(const T& dato) const;  // la posicion, o -1 si no esta
    void mostrar() const;             // imprime todos
};

// Complejidad: O(1), va directo al puesto libre
template <class T, int tam>
bool Base<T, tam>::agregar(const T& dato)
{
    if (cantidad == tam)              // caso malo primero: esta llena
        return false;

    registros[cantidad] = dato;       // guardo en el puesto libre
    cantidad++;                       // ahora hay uno mas
    return true;
}

// Complejidad: O(n), en el peor caso mira todos
template <class T, int tam>
int Base<T, tam>::buscar(const T& dato) const
{
    for (int i = 0; i < cantidad; i++)   // hasta cantidad, no hasta tam
        if (registros[i] == dato)        // comparo el DATO
            return i;                    // devuelvo la POSICION
    return -1;                           // fuera del for: ya mire todos
}

// Complejidad: O(n)
template <class T, int tam>
void Base<T, tam>::mostrar() const
{
    for (int i = 0; i < cantidad; i++)
        cout << i << ":" << registros[i] << endl;
}

#endif
