/* 02. Operaciones basicas
    Solicitar dos numeros y mostrar suma, resta, multiplicacion y division.*/
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    cout << "Ingrese su primer numero: ";
    cin >> num1;
    cout << "Ingrese su segundo numero: ";
    cin >> num2;
    cout << "Suma: " << num1 + num2 << endl;
    cout << "Resta: " << num1 - num2 << endl;
    cout << "Multiplicacion: " << num1 * num2 << endl;
    if (num2 != 0){
        cout << "Division: " << num1 / num2 << endl;
    } 
    else{
        cout << "Division: No se puede dividir entre cero" << endl;
    }
    return 0;
}
