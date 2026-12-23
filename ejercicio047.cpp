/* 47. Potencia recursiva
    Calcular la potencia de un numero utilizando recursividad.*/
#include <iostream>
using namespace std;

double potencia(double base, int exp) {
    if (exp == 0){
        return 1;
    }
    if (exp < 0){
        return 1 / potencia(base, -exp);
    }
    return base * potencia(base, exp - 1);
}

int main() {
    double base;
    int exp;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente entero: ";
    cin >> exp;
    cout << "Resultado: " << potencia(base, exp) << endl;
    return 0;
}
