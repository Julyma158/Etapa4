#ifndef PUNTO_H
#define PUNTO_H

#include <iostream>
#include <string>
using namespace std;

template <typename T> class Punto
{
    private:
    T x, y;
    public:
    Punto(T x1 = 0, T y1 = 0): x(x1), y(y1) {;} // porque ese corchete con ;
    T getX() const;
    T getY() const;
    void setX (T x1);
    void setY (T y1);
    void mostrar ();
};

template <typename T>
T Punto<T> :: getX () const  // en que casos es que pongo const??
{
    return x;
}
template <typename T>
T Punto<T> :: getY() const
{
    return y;
}
template <typename T>
void Punto<T> :: setX (T x1)
{
    x = x1;
}
template <typename T>
void Punto<T> :: setY (T y1)
{
    y= y1;
}
template <typename T>
void Punto<T> :: mostrar ()
{
    cout << "("<< x <<", " << y << ")" << endl;
}

#endif