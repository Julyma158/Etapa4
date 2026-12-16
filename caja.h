#ifndef CAJA_H
#define CAJA_H

#include <iostream>
using namespace std;

// Sirve para ver cuando nace y cuando muere un objeto
template <class T>
class Caja
{
private:
    T* datos;      // arreglo que se pide con new
    int tam;       // cuantos puestos tiene

public:
    Caja(int n);   // constructor: se llama igual que la clase, sin tipo
    ~Caja();       // destructor: lleva ~, sin tipo y sin parametros
    int getTam() const;
};

// constructor: se ejecuta solo, al crear el objeto
template <class T>
Caja<T>::Caja(int n)
{
    tam = n;               // lo que entra lo guardo en mi caja
    datos = new T[n];      // pide memoria
    cout << "nace la caja de " << tam << endl;
}

// destructor: se ejecuta solo, al terminar el main
template <class T>
Caja<T>::~Caja()
{
    delete[] datos;        // devuelve la memoria. Con [] porque se uso new[]
    cout << "muere la caja de " << tam << endl;
}

// metodo normal: este si lleva tipo (int)
template <class T>
int Caja<T>::getTam() const
{
    return tam;
}

#endif
