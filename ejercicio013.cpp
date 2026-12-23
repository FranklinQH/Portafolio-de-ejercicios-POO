/* 13. Mayor de dos numeros
    Leer dos numeros y determinar cual es el mayor.*/
#include <iostream>
using namespace std;

int main() {
    int num1, num2;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese segundo numero: ";
    cin >> num2;
    if (num1 > num2){
        cout << "El mayor es: " << num1 << endl;
    }
    else if (num2 > num1){
        cout << "El mayor es: " << num2 << endl;
    }
    else{
        cout << "Ambos numeros son iguales." << endl;
    }
    return 0;
}
