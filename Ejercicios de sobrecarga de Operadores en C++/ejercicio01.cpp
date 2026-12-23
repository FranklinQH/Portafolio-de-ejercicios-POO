/* 01. Clase Fraccion
    Sobrecargar +, - y /. Mostrar cada resultado como numerador/denominador y validar que el denominador no sea cero.*/
#include <iostream>
using namespace std;

class Fraccion {
    int num, den;
public:
    Fraccion(int n = 0, int d = 1) {
        if (d == 0){
            cout << "Advertencia: El denominador no puede ser cero. Se asigno 1." << endl;
            den = 1;
        }
        else{
            den = d;
        }
        num = n;
    }

    Fraccion operator+(const Fraccion& otra) const {
        return Fraccion(num * otra.den + otra.num * den, den * otra.den);
    }

    Fraccion operator-(const Fraccion& otra) const {
        return Fraccion(num * otra.den - otra.num * den, den * otra.den);
    }

    Fraccion operator/(const Fraccion& otra) const {
        if (otra.num == 0){
            cout << "Error: No se puede dividir entre una fraccion con numerador cero." << endl;
            return Fraccion(0, 1);
        }
        return Fraccion(num * otra.den, den * otra.num);
    }

    void mostrar() const {
        cout << num << "/" << den;
    }
};

int main() {
    int n1, d1, n2, d2;
    cout << "Ingrese numerador de fraccion 1: ";
    cin >> n1;
    cout << "Ingrese denominador de fraccion 1: ";
    cin >> d1;
    cout << "Ingrese numerador de fraccion 2: ";
    cin >> n2;
    cout << "Ingrese denominador de fraccion 2: ";
    cin >> d2;

    if (d1 == 0 || d2 == 0){
        cout << "Error: El denominador no puede ser cero." << endl;
        return 0;
    }

    Fraccion f1(n1, d1);
    Fraccion f2(n2, d2);

    Fraccion suma = f1 + f2;
    Fraccion resta = f1 - f2;

    cout << "Suma: ";
    suma.mostrar();
    cout << endl;

    cout << "Resta: ";
    resta.mostrar();
    cout << endl;

    if (n2 != 0){
        Fraccion division = f1 / f2;
        cout << "Division: ";
        division.mostrar();
        cout << endl;
    }
    else{
        cout << "Division: No se puede dividir entre cero." << endl;
    }
    return 0;
}
