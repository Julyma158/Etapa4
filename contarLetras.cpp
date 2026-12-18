#include <iostream>
#include <string>
using namespace std;

// Recibe: una palabra y una letra    Devuelve: cuantas veces esta
int contarLetra(string palabra, char letra)
{
    int conteo = 0;
    for (int i = 0; i < palabra.length(); i++)
        if (palabra[i]== letra)
            conteo++;
    return conteo;
}

// Imprime cuantas veces esta cada letra
void contarTodas(string palabra)
{
    for (char letra = 'a'; letra <= 'z'; letra++)    // las 26 letras
    {
        int cuantas = contarLetra(palabra, letra);
        if (cuantas > 0)
            cout << letra << ": " << cuantas << endl;
    }
}

int main()
{
    cout << contarLetra("banana", 'a') << endl;     // 3
    cout << contarLetra("banana", 'n') << endl;     // 2
    cout << contarLetra("banana", 'z') << endl; 
    contarTodas("banana");
    return 0;
}