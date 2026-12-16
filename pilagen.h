#ifndef PILAGEN_H
#define PILAGEN_H

#include <iostream>
using namespace std;

// pila generica de 50 elementos como maximo
template <class T>
class Pila
{
private:
    T datos[50];      // aqui se guardan los datos
    int elementos;    // cuantos hay ahora

public:
    // constructor: la pila empieza vacia
    Pila() : elementos(0) {}

    // agregar un elemento a la pila
    void Meter(T elem)
    {
        if (elementos < 50)
        {
            datos[elementos] = elem;   // lo guarda en el puesto libre
            elementos++;               // ahora hay uno mas
        }
        else
            cout << "error: pila llena" << endl;
    }

    // obtener y borrar el ultimo elemento
    T sacar()
    {
        if (elementos > 0)
        {
            elementos--;               // ahora hay uno menos
            return datos[elementos];   // devuelve el ultimo
        }
        cout << "error: pila vacia" << endl;
        return T();                    // valor vacio de ese tipo
    }

    // cuantos elementos hay
    int Numero() { return elementos; }

    // esta vacia?
    bool vacia() { return elementos == 0; }
};

#endif