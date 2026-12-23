/* 93. Intercambio con punteros
    Intercambiar dos numeros utilizando punteros.*/
#include <iostream>
using namespace std;

void intercambiar(int* a, int* b) {
    int aux = *a;
    *a = *b;
    *b = aux;
}

int main() {
    int num1, num2;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese segundo numero: ";
    cin >> num2;
    intercambiar(&num1, &num2);
    cout << "Nuevo valor 1: " << num1 << endl;
    cout << "Nuevo valor 2: " << num2 << endl;
    return 0;
}
