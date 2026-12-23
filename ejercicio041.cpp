/* 41. Funcion de suma
    Crear una funcion que reciba dos numeros y retorne su suma.*/
#include <iostream>
using namespace std;

int sumar(int a, int b) {
    return a + b;
}

int main() {
    int num1, num2;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese segundo numero: ";
    cin >> num2;
    cout << "La suma es: " << sumar(num1, num2) << endl;
    return 0;
}
