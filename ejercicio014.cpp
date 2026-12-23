/* 14. Mayor de tres numeros
    Leer tres numeros y determinar el mayor sin utilizar funciones matematicas.*/
#include <iostream>
using namespace std;

int main() {
    int num1, num2, num3;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese segundo numero: ";
    cin >> num2;
    cout << "Ingrese tercer numero: ";
    cin >> num3;
    int mayor = num1;
    if (num2 > mayor){
        mayor = num2;
    }
    if (num3 > mayor){
        mayor = num3;
    }
    cout << "El mayor es: " << mayor << endl;
    return 0;
}
