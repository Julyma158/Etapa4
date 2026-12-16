// RETO 1: tabla hash con encadenamiento (repaso etapa 3)
// Compilar: g++ -Wall main.cpp HashTable.cpp -o reto1 && ./reto1
//
// LAS CAJAS (estan en el private del .h):
//   tableSize = cuantos casilleros hay. Es un NUMERO y nunca cambia
//   table     = los casilleros
//   table[i]  = el primer nodo de la fila i
//   Cada nodo tiene: key (con lo que busco), value (lo que guarda), next (el siguiente)

#include "HashTable.h"

// ---------- hashFunction: en que casillero cae una key ----------
// Recibe: la key    Devuelve: un numero de 0 a tableSize - 1
int HashTable::hashFunction(int key) const
{
    return key % tableSize;    // % es lo que sobra al dividir: 8 % 5 = 3
}

// ---------- constructor: nace la tabla ----------
// Recibe: cuantos casilleros quiero
HashTable::HashTable(int size)
{
    tableSize = size;             // guardo cuantos hay
    table = new Node*[size];      // creo los casilleros (pido memoria)

    for (int i = 0; i < tableSize; i++)
        table[i] = nullptr;       // todos empiezan vacios
}

// ---------- getTableSize ----------
int HashTable::getTableSize() const
{
    return tableSize;             // solo lo muestro, no lo cambio
}

// ---------- search: buscar ----------
// Recibe: la key    Devuelve: su VALUE, o -1 si no esta
int HashTable::search(int key) const
{
    int i = hashFunction(key);    // 1. en que casillero cae
    Node* current = table[i];     // 2. primer nodo de esa fila

    while (current != nullptr)    // 3. mientras haya nodo
    {
        if (current->key == key)      // comparo con lo que RECIBO
            return current->value;    // devuelvo lo que me PIDEN (no la key)
        current = current->next;      // si no era, paso al siguiente
    }
    return -1;                    // 4. se acabo la fila: no estaba
}

// ---------- insert: guardar ----------
// Recibe: key y value    Devuelve: nada (void)
void HashTable::insert(int key, int value)
{
    int i = hashFunction(key);
    Node* current = table[i];

    // CASO A: la key ya existe, entonces solo cambio su value
    while (current != nullptr)
    {
        if (current->key == key)      // == pregunta
        {
            current->value = value;   // =  guarda
            return;                   // ya termine, me salgo
        }
        current = current->next;
    }

    // Si llegue aqui, la key no existe: creo el nodo y lo lleno
    Node* nuevo = new Node;
    nuevo->key = key;
    nuevo->value = value;
    nuevo->next = nullptr;        // va a ser el ultimo: despues no hay nadie

    // CASO B: el casillero esta vacio, el nuevo queda de primero
    if (table[i] == nullptr)
    {
        table[i] = nuevo;
        return;
    }

    // CASO C: colision, ya hay otros. Camino hasta el ULTIMO nodo
    current = table[i];
    while (current->next != nullptr)  // con ->next paro EN el ultimo
        current = current->next;
    current->next = nuevo;            // lo engancho (lo que falto en el examen)
}

// ---------- remove: eliminar ----------
// Recibe: la key    Devuelve: true si la elimino, false si no estaba
bool HashTable::remove(int key)
{
    int i = hashFunction(key);
    Node* current = table[i];     // donde estoy
    Node* prev = nullptr;         // el de atras (detras del primero no hay nadie)

    while (current != nullptr)
    {
        if (current->key == key)  // comparo numero con numero
        {
            // primero CONECTO...
            if (prev == nullptr)             // es el primero de la fila
                table[i] = current->next;    // la fila empieza en el siguiente
            else                             // esta en el medio o al final
                prev->next = current->next;  // el de atras agarra al de adelante

            // ...y despues BORRO
            delete current;
            return true;
        }
        prev = current;           // primero se mueve prev
        current = current->next;  // despues avanzo yo
    }
    return false;                 // no estaba
}

// ---------- destructor: muere la tabla ----------
// Por cada new, un delete
HashTable::~HashTable()
{
    for (int i = 0; i < tableSize; i++)      // cada casillero
    {
        Node* current = table[i];
        while (current != nullptr)           // cada nodo de la fila
        {
            Node* siguiente = current->next; // guardo quien sigue ANTES de borrar
            delete current;                  // borro donde estoy
            current = siguiente;             // paso al que guarde
        }
    }
    delete[] table;    // al final, los casilleros. Con [] porque se creo con new[]
}
