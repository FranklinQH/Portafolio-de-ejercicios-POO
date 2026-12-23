/* 01. Division de numeros
    Desarrollar un programa que solicite dos numeros y realice su division usando try, throw y catch.*/
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese segundo numero (divisor): ";
    cin >> num2;
    try{
        if (num2 == 0){
            throw "Error: No se puede dividir entre cero.";
        }
        double resultado = num1 / num2;
        cout << "El resultado de la division es: " << resultado << endl;
    }
    catch (const char* mensaje){
        cout << mensaje << endl;
    }
    return 0;
}
