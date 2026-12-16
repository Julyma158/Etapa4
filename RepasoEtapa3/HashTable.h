#ifndef HASHTABLE_H
#define HASHTABLE_H

// NO CAMBIES NADA DE ESTE ARCHIVO.
// Tu trabajo: crear HashTable.cpp y escribir ahi cada metodo.

class HashTable
{
private:
    struct Node
    {
        int key;
        int value;
        Node* next;
    };

    Node** table;     // arreglo de listas (buckets)
    int tableSize;    // cantidad de buckets, nunca cambia

    // Devuelve la posicion del bucket: key % tableSize
    int hashFunction(int key) const;

public:
    // Crea size buckets, todos en nullptr
    HashTable(int size);

    // Libera todos los nodos y el arreglo
    ~HashTable();

    // Agrega key y value. Si hay colision, el nuevo nodo va al FINAL de la lista.
    // Si la key ya existe, solo cambia su value.
    void insert(int key, int value);

    // Devuelve el VALUE de esa key, o -1 si no existe
    int search(int key) const;

    // Elimina la key. Devuelve true si la elimino, false si no existia
    bool remove(int key);

    // Devuelve la cantidad de buckets
    int getTableSize() const;
};

#endif
