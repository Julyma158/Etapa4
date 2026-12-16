#ifndef BASE_H
#define BASE_H

#include <iostream>
using namespace std;

template <class T, int tam = 100>
class Base
{
private:
    T registros[tam];    // los datos
    int cantidad;        // cuantos hay

public:
    Base() : cantidad(0) {}
    bool agregar(const T& dato);      // true si lo agrego, false si esta llena
    int buscar(const T& dato) const;  // la posicion, o -1 si no esta
    void mostrar() const;             // imprime todos
};

template <class T, int tam>
bool Base<T, tam>::agregar(const T& dato)
{
    if (cantidad == tam )
    return false;   
    
    registros[cantidad] = dato;
    cantidad ++;
    return true;
}

template <class T, int tam>
int Base<T, tam>::buscar(const T& dato) const
{
    for(int i= 0; i<cantidad; i++)
        if(registros[i]== dato)
            return i;
    return -1;       
}

template <class T, int tam>
void Base<T, tam>::mostrar() const
{
    for(int i= 0; i<cantidad; i++)
    cout << i << ":" << registros [i] << endl;
}

#endif