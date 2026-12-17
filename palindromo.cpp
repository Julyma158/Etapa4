#include <iostream>
#include <string>
using namespace std;

// Recibe: una palabra    Devuelve: true si es palindromo
bool esPalindromo(string palabra)
{
    int i = 0;                        // primera posicion
    int j = palabra.size() - 1;          // ultima posicion

    while (i < j)
    {
        if (palabra[i] != palabra[j])  // son distintas?
            return false;
        i++;                           // avanza
        j--;                           // retrocede
    }
    return true;
}

int main()
{
    cout << esPalindromo("radar") << endl;   // 1
    cout << esPalindromo("perro") << endl;   // 0
    cout << esPalindromo("anna") << endl;    // 1
    cout << esPalindromo("a") << endl;       // 1
    return 0;
}