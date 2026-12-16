#ifndef PILA_H
#define PILA_H

#include <iostream>
using namespace std;

template <class T, int nE1 = 100>
class Pila
{
private:
    T datos[nE1];        // nE1 es el tamano
    int nElementos;      // cuantos hay ahora

public:
    Pila() : nElementos(0) {}
    void Poner(T elem);
    T Quitar();
    int num_elementos() const;
    bool Vacia() const;
    bool Llena() const;
};

// agregar un elemento
template <class T, int nE1>
void Pila<T, nE1>::Poner(T elem)
{
    if (nElementos < nE1)        // el libro dice >, esta mal
    {
        datos[nElementos] = elem;
        nElementos++;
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
        nElementos--;
        return datos[nElementos];
    }
    cout << "pila vacia" << endl;
    return T();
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
    return nElementos == 0;
}

// ya no cabe otro?
template <class T, int nE1>
bool Pila<T, nE1>::Llena() const
{
    return nElementos == nE1;
}

#endif