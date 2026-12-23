/* 38. Maximo comun divisor
    Calcular el MCD de dos numeros utilizando el algoritmo de Euclides.*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    a = abs(a);
    b = abs(b);
    while (b != 0){
        int aux = b;
        b = a % b;
        a = aux;
    }
    cout << "El MCD es: " << a << endl;
    return 0;
}
