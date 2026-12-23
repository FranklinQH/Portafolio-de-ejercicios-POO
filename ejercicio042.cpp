/* 42. Funcion de paridad
    Crear una funcion que determine si un numero es par o impar.*/
#include <iostream>
using namespace std;

bool esPar(int num) {
    return num % 2 == 0;
}

int main() {
    int num;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    if (esPar(num)){
        cout << "El numero es par." << endl;
    }
    else{
        cout << "El numero es impar." << endl;
    }
    return 0;
}
