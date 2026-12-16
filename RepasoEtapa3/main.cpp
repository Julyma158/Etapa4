#include <iostream>
#include "HashTable.h"
using namespace std;

// NO CAMBIES NADA DE ESTE ARCHIVO. Solo revisa tu HashTable.cpp.

int buenas = 0;
int total = 0;

void revisar(const char* prueba, bool resultado)
{
    total++;
    if (resultado)
    {
        buenas++;
        cout << "OK     " << prueba << endl;
    }
    else
    {
        cout << "FALLA  " << prueba << endl;
    }
}

int main()
{
    HashTable t(5);

    revisar("1. buscar en tabla vacia da -1", t.search(1) == -1);
    revisar("2. eliminar en tabla vacia da false", t.remove(1) == false);

    t.insert(1, 100);
    revisar("3. search devuelve el value, no la key", t.search(1) == 100);

    // 1, 6 y 11 caen en el mismo bucket: 1 % 5, 6 % 5 y 11 % 5 dan 1
    t.insert(6, 600);
    t.insert(11, 1100);
    revisar("4. colision: se encuentra el segundo nodo", t.search(6) == 600);
    revisar("5. colision: se encuentra el tercer nodo", t.search(11) == 1100);
    revisar("6. la key 16 no existe en ese bucket y da -1", t.search(16) == -1);

    t.insert(6, 666);
    revisar("7. key repetida: cambia el value", t.search(6) == 666);

    revisar("8. eliminar el nodo del medio", t.remove(6) && t.search(6) == -1);
    revisar("9. los vecinos siguen conectados", t.search(1) == 100 && t.search(11) == 1100);
    revisar("10. eliminar el primer nodo", t.remove(1) && t.search(1) == -1 && t.search(11) == 1100);
    revisar("11. eliminar el ultimo que queda", t.remove(11) && t.search(11) == -1);
    revisar("12. eliminar una key que no existe da false", t.remove(99) == false);
    revisar("13. tableSize sigue en 5", t.getTableSize() == 5);

    cout << endl << "Resultado: " << buenas << " de " << total << endl;
    return 0;
}
