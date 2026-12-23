/* 03. Acceso a un vector
    Crear un vector de cinco elementos y solicitar una posicion al usuario validando el rango 0 a 4.*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numeros = {10, 20, 30, 40, 50};
    int pos;
    cout << "Ingrese la posicion a consultar (0 - 4): ";
    cin >> pos;
    try{
        if (pos < 0 || pos > 4){
            throw "Error: La posicion esta fuera del rango permitido (0 a 4).";
        }
        cout << "El elemento en la posicion " << pos << " es: " << numeros[pos] << endl;
    }
    catch (const char* mensaje){
        cout << mensaje << endl;
    }
    return 0;
}
