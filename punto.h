#ifndef PUNTO_H
#define PUNTO_H

#include <iostream>
using namespace std;

// Un punto con sus coordenadas x, y
template <typename T>
class Punto
{
private:
    T x, y;        // solo se tocan con los metodos

public:
    // Constructor. Si no doy valores, x y y empiezan en 0
    // : x(x1), y(y1) ya guarda los datos, por eso el cuerpo queda vacio
    // Yo tenia {;} y es lo mismo que {}: el ; es una instruccion que no hace nada
    Punto(T x1 = 0, T y1 = 0) : x(x1), y(y1) {}

    T getX() const;
    T getY() const;
    void setX(T x1);
    void setY(T y1);
    void mostrar() const;    // le agregue const, porque solo imprime
};

// Mi pregunta: en que casos pongo const?
//   Si el metodo solo MIRA los datos: lleva const (get, mostrar, buscar)
//   Si el metodo CAMBIA algo: no lleva const (set, agregar, quitar)
//   Y va en los dos lados: en la clase y aqui afuera

template <typename T>
T Punto<T>::getX() const
{
    return x;
}

template <typename T>
T Punto<T>::getY() const
{
    return y;
}

template <typename T>
void Punto<T>::setX(T x1)
{
    x = x1;        // cambia x, por eso no lleva const
}

template <typename T>
void Punto<T>::setY(T y1)
{
    y = y1;
}

template <typename T>
void Punto<T>::mostrar() const
{
    cout << "(" << x << ", " << y << ")" << endl;
}

#endif
