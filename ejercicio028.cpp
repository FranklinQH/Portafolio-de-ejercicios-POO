/* 28. Numero capicua
    Determinar si un numero se lee igual de izquierda a derecha que de derecha a izquierda.*/
#include <iostream>
using namespace std;

int main() {
    int num, original, invertido = 0;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    if (num < 0){
        cout << "El numero no es capicua." << endl;
    }
    else{
        original = num;
        while (num > 0){
            invertido = invertido * 10 + (num % 10);
            num /= 10;
        }
        if (original == invertido){
            cout << "El numero es capicua." << endl;
        }
        else{
            cout << "El numero no es capicua." << endl;
        }
    }
    return 0;
}
