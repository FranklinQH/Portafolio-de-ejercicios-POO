/* 17. Calculadora
    Implementar una calculadora utilizando switch para seleccionar la operacion.*/
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese operador (+, -, *, /): ";
    cin >> op;
    cout << "Ingrese segundo numero: ";
    cin >> num2;
    switch (op){
        case '+':
            cout << "Resultado: " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Resultado: " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Resultado: " << num1 * num2 << endl;
            break;
        case '/':
            if (num2 != 0){
                cout << "Resultado: " << num1 / num2 << endl;
            }
            else{
                cout << "No se puede dividir entre cero." << endl;
            }
            break;
        default:
            cout << "Operador no valido." << endl;
            break;
    }
    return 0;
}
