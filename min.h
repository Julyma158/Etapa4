#ifndef MINI_H      // si este archivo no se ha incluido todavia...
#define MINI_H      // ...lo marco como incluido

// Recibe: dos datos del mismo tipo    Devuelve: el menor
template <typename T>
T mini(const T a, const T b)     // const: la funcion no los cambia
{
    return a < b ? a : b;        // if corto: pregunta ? si : no
}

#endif
