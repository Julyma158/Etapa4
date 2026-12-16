#ifndef VECTORES_H
#define VECTORES_H

template <class T>
T maximo(const T* v, int n)
{
    T mayor = v[0];              // empiezo con el primer dato
    for (int i = 1; i < n; i++)  // miro los demas
        if (v[i] > mayor)        // este dato es mas grande?
            mayor = v[i];        // ese es el nuevo mayor
    return mayor;
}

template <class T>
T minimo(const T* v, int n)
{
    T menor = v[0];              // empiezo con el primer dato
    for (int i = 1; i < n; i++)  // miro los demas
        if (v[i] < menor)        // este dato es mas pequeno?
            menor = v[i];        // ese es el nuevo menor
    return menor;
}

#endif