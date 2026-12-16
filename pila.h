#ifndef PILA_H
#define PILA_H

#include <iostream>
using namespace std;

// Pila con dos parametros:
//   T   = el tipo de los datos
//   nE1 = cuantos caben. Si no lo digo, son 100
template <class T, int nE1 = 100>
class Pila
{
private:
    T datos[nE1];        // nE1 es el tamano, no cambia
    int nElementos;      // cuantos hay ahora, si cambia

public:
    Pila() : nElementos(0) {}        // empieza vacia
    void Poner(T elem);
    T Quitar();
    int num_elementos() const;       // const: solo miran, no cambian nada
    bool Vacia() const;
    bool Llena() const;
};

// Fuera de la clase cada metodo lleva: template, tipo y Pila<T, nE1>::

// agregar un elemento
template <class T, int nE1>
void Pila<T, nE1>::Poner(T elem)
{
    if (nElementos < nE1)            // cabe? (el libro dice >, esta mal)
    {
        datos[nElementos] = elem;    // lo guardo en el puesto libre
        nElementos++;                // ahora hay uno mas
    }
    else
        cout << "pila llena" << endl;
}

// sacar el ultimo
template <class T, int nE1>
T Pila<T, nE1>::Quitar()
{
    if (nElementos > 0)
    {
        nElementos--;                // primero bajo
        return datos[nElementos];    // y ahi esta el ultimo
    }
    cout << "pila vacia" << endl;
    return T();                      // tiene que devolver algo aunque falle
}

// cuantos hay
template <class T, int nE1>
int Pila<T, nE1>::num_elementos() const
{
    return nElementos;
}

// no hay ninguno?
template <class T, int nE1>
bool Pila<T, nE1>::Vacia() const
{
    return nElementos == 0;          // la pregunta ya da true o false
}

// ya no cabe otro?
template <class T, int nE1>
bool Pila<T, nE1>::Llena() const
{
    return nElementos == nE1;
}

#endif
