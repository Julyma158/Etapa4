#include "HashTable.h"

// PASO 1: lo facil
int HashTable::hashFunction(int key) const
{
    return key % tableSize;
}

HashTable::HashTable(int size)
{
    tableSize = size;                 // guardo cuantos hay
    table = new Node*[size];          // creo los casilleros
    for (int i = 0; i < tableSize; i++)
        table[i] = nullptr;              // todos vacios
}

int HashTable::getTableSize() const
{
    return tableSize;      
}

// PASO 2
int HashTable::search(int key) const
{
    int i = hashFunction(key);        // en que casillero cae
    Node* current = table[i];       // primer nodo de esa fila

    while (current !=nullptr)            // mientras haya nodo
    {
        if (current->key == key)      // es la que busco?
            return current-> value ;      // que me pidieron devolver?
        current = current-> next;       // paso al siguiente
    }
    return -1;                       // no estaba
}

// PASO 3
void HashTable::insert(int key, int value)
{
     int i = hashFunction(key);
    Node* current = table[i];

    while (current != nullptr)
    {
        if (current->key==key)       
        {
            current->value=value;    
            return;                       
        }
        current = current-> next;
    }
        Node* nuevo = new Node;
    nuevo->key = key;
    nuevo->value = value;
    nuevo->next = nullptr;          // va a ser el ultimo: despues no hay nadie

        if (table[i] == nullptr)        // no hay nadie?
    {
        table[i] = nuevo;         // quien queda de primero?
        return;
    }

    current = table[i];                  // vuelvo al comienzo de la fila
    while (current->next != nullptr)        // mientras haya alguien despues
        current = current->next;
    current->next = nuevo;                // engancho el nuevo

}

// PASO 4
bool HashTable::remove(int key)
{
    int i = hashFunction(key);
    Node* current = table[i];
    Node* prev = nullptr;                    // detras del primero no hay nadie

    while (current != nullptr)
    {
        if (current->key == key)            // es el que quiero eliminar?
        {
            if (prev == nullptr)             // es el primero de la fila
                table[i] = current->next;    // ahora empieza en el siguiente
            else
                prev->next = current->next;  // el de atras agarra al de adelante

            delete current;                     // borro el nodo
            return true;                     // si lo elimine
        }
        prev = current;                         // prev se para donde estoy
        current = current->next;             // y yo avanzo
    }
    return false;                             // no estaba
    
}

// PASO 5
HashTable::~HashTable()
{
    for (int i = 0; i < tableSize; i++)          // cada casillero
    {
        Node* current = table[i];        // primer nodo de la fila
        while (current !=nullptr)
        {
            Node* siguiente = current->next;   // guardo quien sigue
            delete current;                       // borro donde estoy
            current = siguiente;                    // paso al que guarde
        }
    }
    delete[]table;                          // al final, los casilleros
}
