#ifndef MINIMAXI_H
#define MINIMAXI_H

// Devuelve el mayor de dos datos
template <class T>          // va antes de CADA plantilla
T maxi(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

// Devuelve el menor de dos datos
template <class T>
T mini(T a, T b)
{
    if (a < b)
        return a;
    else
        return b;
}

#endif
