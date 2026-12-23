/* 12. Numero par o impar
    Determinar si un numero es par o impar utilizando el operador modulo.*/
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    if (num % 2 == 0){
        cout << "El numero es par." << endl;
    }
    else{
        cout << "El numero es impar." << endl;
    }
    return 0;
}
