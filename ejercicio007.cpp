/* 07. Intercambio de valores
    Intercambiar los valores de dos variables utilizando una tercera variable.*/
#include <iostream>
using namespace std;

int main() {
    int valor1, valor2, aux;
    cout << "Ingrese valor 1: ";
    cin >> valor1;
    cout << "Ingrese valor 2: ";
    cin >> valor2;
    aux = valor1;
    valor1 = valor2;
    valor2 = aux;
    cout << "Nuevo valor 1: " << valor1 << endl;
    cout << "Nuevo valor 2: " << valor2 << endl;
    return 0;
}
