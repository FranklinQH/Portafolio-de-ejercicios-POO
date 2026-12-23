/* 39. Minimo comun multiplo
    Calcular el MCM de dos numeros utilizando el MCD.*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num1, num2;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese segundo numero: ";
    cin >> num2;
    int a = abs(num1);
    int b = abs(num2);
    if (a == 0 || b == 0){
        cout << "El MCM es: 0" << endl;
    }
    else{
        int x = a, y = b;
        while (y != 0){
            int aux = y;
            y = x % y;
            x = aux;
        }
        int mcm = (a / x) * b;
        cout << "El MCM es: " << mcm << endl;
    }
    return 0;
}
