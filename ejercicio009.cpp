/* 09. Ultimo digito
    Ingresar un numero entero y determinar cual es su ultimo digito.*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    int ultimo = abs(num % 10);
    cout << "El ultimo digito es: " << ultimo << endl;
    return 0;
}
