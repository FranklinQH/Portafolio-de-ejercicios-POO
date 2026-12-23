/* 02. Comparacion de fracciones
    Sobrecargar == y < para comparar fracciones equivalentes y determinar cual representa un valor menor.*/
#include <iostream>
using namespace std;

class Fraccion {
    int num, den;
public:
    Fraccion(int n = 0, int d = 1) {
        if (d < 0){
            n = -n;
            d = -d;
        }
        num = n;
        den = (d == 0) ? 1 : d;
    }

    bool operator==(const Fraccion& otra) const {
        return num * otra.den == otra.num * den;
    }

    bool operator<(const Fraccion& otra) const {
        return num * otra.den < otra.num * den;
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

    if (f1 == f2){
        cout << "Las fracciones son equivalentes." << endl;
    }
    else if (f1 < f2){
        f1.mostrar();
        cout << " es menor que ";
        f2.mostrar();
        cout << endl;
    }
    else{
        f2.mostrar();
        cout << " es menor que ";
        f1.mostrar();
        cout << endl;
    }
    return 0;
}
