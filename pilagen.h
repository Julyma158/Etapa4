#ifndef PILAGEN_H
#define PILAGEN_H

#include <iostream>
using namespace std;

// Pila generica de 50 elementos como maximo
// Es como una pila de platos: el ultimo que entra es el primero que sale
// Aqui los metodos van DENTRO de la clase. En pila.h van afuera
template <class T>
class Pila
{
private:
    T datos[50];      // aqui se guardan los datos
    int elementos;    // cuantos hay. Tambien es el proximo puesto libre

public:
    // constructor: la pila empieza vacia
    Pila() : elementos(0) {}

    // agregar un elemento
    void Meter(T elem)
    {
        if (elementos < 50)            // todavia cabe?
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
        if (elementos > 0)             // hay algo para sacar?
        {
            elementos--;               // primero bajo: el ultimo esta en cantidad - 1
            return datos[elementos];   // devuelve el ultimo
        }
        cout << "error: pila vacia" << endl;
        return T();                    // valor vacio de ese tipo: 0, 0.0 o ""
    }

    // cuantos elementos hay. Lleva const porque solo mira
    int Numero() const { return elementos; }

    // esta vacia?
    bool vacia() const { return elementos == 0; }
};

#endif
