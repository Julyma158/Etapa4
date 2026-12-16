#ifndef CAJA_H
#define CAJA_H

#include <iostream>
using namespace std;

template <class T>
class Caja
{
private:
    T* datos;      // arreglo que se pide con new
    int tam;       // cuantos puestos tiene

public:
    Caja(int n);   // constructor
    ~Caja();       // destructor
    int getTam() const;
};

// constructor
template <class T>
Caja<T>::Caja(int n)
{
    tam = n;
    datos = new T[n];      // pide memoria
    cout << "nace la caja de " << tam << endl;
}

// destructor
template <class T>
Caja<T>::~Caja()
{
    delete[] datos;        // devuelve la memoria
    cout << "muere la caja de " << tam << endl;
}

// metodo normal: este si lleva tipo (int)
template <class T>
int Caja<T>::getTam() const
{
    return tam;
}

#endif