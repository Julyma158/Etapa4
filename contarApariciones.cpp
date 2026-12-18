#include <iostream>
#include <string>
using namespace std;

// Recibe: el texto y lo que busco    Devuelve: cuantas veces aparece
int contarApariciones(string texto, string buscado)
{
    int n = texto.size();
    int m = buscado.size();
    int veces = 0;

    for (int i = 0; i <= n - m; i++)        // cada posicion donde cabe la ventanita
    {
        bool coincide = true;               // supongo que si, hasta ver que no
        for (int j = 0; j < m; j++)         // comparo letra por letra
            if (texto[i + j] != buscado[j])
                coincide = false;
        if (coincide)
            veces++;
    }
    return veces;
}

int main()
{
    cout << contarApariciones("abcdabc", "abc") << endl;   // 2
    cout << contarApariciones("ababa", "aba") << endl;     // 2
    cout << contarApariciones("hola", "xyz") << endl;      // 0
    return 0;
}