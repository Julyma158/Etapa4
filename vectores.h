#ifndef VECTORES_H
#define VECTORES_H

// i es la POSICION (el numero del casillero)
// v[i] es el DATO (lo que hay adentro)
// Complejidad de las dos: O(n), un solo for

// Recibe: el arreglo y cuantos datos tiene    Devuelve: el dato mas grande
template <class T>
T maximo(const T* v, int n)
{
    T mayor = v[0];              // empiezo con el primer DATO
    for (int i = 1; i < n; i++)  // miro los demas
        if (v[i] > mayor)        // este dato es mas grande?
            mayor = v[i];        // ese es el nuevo mayor
    return mayor;                // al final, cuando ya mire todos
}

// Igual, pero devuelve el mas pequeno: solo cambia > por <
template <class T>
T minimo(const T* v, int n)
{
    T menor = v[0];
    for (int i = 1; i < n; i++)
        if (v[i] < menor)
            menor = v[i];
    return menor;
}

#endif
