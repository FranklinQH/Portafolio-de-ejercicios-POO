/* 04. Calculadora basica
    Implementar una calculadora con suma, resta, multiplicacion y division usando excepciones.*/
#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese operacion (+, -, *, /): ";
    cin >> op;
    cout << "Ingrese segundo numero: ";
    cin >> num2;
    try{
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
                if (num2 == 0){
                    throw "Error: No se puede dividir entre cero.";
                }
                cout << "Resultado: " << num1 / num2 << endl;
                break;
            default:
                throw "Error: Operacion no valida.";
        }
    }
    catch (const char* mensaje){
        cout << mensaje << endl;
    }
    return 0;
}
