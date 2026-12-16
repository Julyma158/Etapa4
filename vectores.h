#ifndef VECTORES_H
#define VECTORES_H

template <class T>
T maximo(const T* v, int n)
{
    T mayor = 1;                 // empiezo con el primero
    for (int i = 1; i < n; i++)  // miro los demas
        if (i > mayor)           // encontre uno mas grande?
            mayor = v         // ese es el nuevo mayor
    return mayor
}

template <class T>
T minimo( const T* v, int n)
{
    T menor = 1;                 // empiezo con el primero
    for (int i = 1; i < n; i++)  // miro los demas
        if (i < menor)           // encontre uno mas grande?
            menor = v         // ese es el nuevo mayor
    return menor
}


#endif