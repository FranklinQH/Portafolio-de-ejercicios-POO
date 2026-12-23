/* 03. Clase persona
    Sobrecargar los operadores +, - y == en relacion a la edad (anios, meses, dias) de la persona.*/
#include <iostream>
#include <string>
#include <cmath>
using namespace std;

class Persona {
    string nombre;
    int anios, meses, dias;

    int aDias() const {
        return anios * 365 + meses * 30 + dias;
    }

    static Persona desdeDias(string nom, int totalDias) {
        totalDias = abs(totalDias);
        int a = totalDias / 365;
        int resto = totalDias % 365;
        int m = resto / 30;
        int d = resto % 30;
        return Persona(nom, a, m, d);
    }

public:
    Persona(string nom = "", int a = 0, int m = 0, int d = 0) {
        nombre = nom;
        anios = a;
        meses = m;
        dias = d;
    }

    Persona operator+(const Persona& otra) const {
        return desdeDias("Suma de edades", aDias() + otra.aDias());
    }

    Persona operator-(const Persona& otra) const {
        return desdeDias("Diferencia de edades", aDias() - otra.aDias());
    }

    bool operator==(const Persona& otra) const {
        return aDias() == otra.aDias();
    }

    void mostrarEdad() const {
        cout << anios << " anios, " << meses << " meses y " << dias << " dias";
    }
};

int main() {
    string nom1, nom2;
    int a1, m1, d1, a2, m2, d2;

    cout << "Ingrese nombre de persona 1: ";
    cin >> nom1;
    cout << "Ingrese anios de persona 1: ";
    cin >> a1;
    cout << "Ingrese meses de persona 1: ";
    cin >> m1;
    cout << "Ingrese dias de persona 1: ";
    cin >> d1;

    cout << "Ingrese nombre de persona 2: ";
    cin >> nom2;
    cout << "Ingrese anios de persona 2: ";
    cin >> a2;
    cout << "Ingrese meses de persona 2: ";
    cin >> m2;
    cout << "Ingrese dias de persona 2: ";
    cin >> d2;

    Persona p1(nom1, a1, m1, d1);
    Persona p2(nom2, a2, m2, d2);

    Persona suma = p1 + p2;
    Persona diferencia = p1 - p2;

    cout << "Suma de edades: ";
    suma.mostrarEdad();
    cout << endl;

    cout << "Diferencia de edades: ";
    diferencia.mostrarEdad();
    cout << endl;

    if (p1 == p2){
        cout << "Ambas personas tienen la misma edad." << endl;
    }
    else{
        cout << "Las personas tienen edades diferentes." << endl;
    }
    return 0;
}
