/* 08. Intercambio sin auxiliar
    Intercambiar dos numeros sin utilizar una tercera variable.*/
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Ingrese valor A: ";
    cin >> a;
    cout << "Ingrese valor B: ";
    cin >> b;
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "Nuevo valor A: " << a << endl;
    cout << "Nuevo valor B: " << b << endl;
    return 0;
}
