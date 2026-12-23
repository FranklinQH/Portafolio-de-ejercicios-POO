/* 03. Division y modulo
    Solicitar dos numeros enteros y mostrar el cociente y residuo de la division.*/
#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Ingrese primer numero entero: ";
    cin >> num1;
    cout << "Ingrese segundo numero entero: ";
    cin >> num2;
    if (num2 != 0){
        cout << "Cociente: " << num1 / num2 << endl;
        cout << "Residuo: " << num1 % num2 << endl;
    }
    else{
        cout << "No se puede dividir entre cero." << endl;
    }
    return 0;
}
