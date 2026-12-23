/* 49. MCD recursivo
    Implementar el algoritmo de Euclides utilizando recursividad.*/
#include <iostream>
#include <cmath>
using namespace std;

int mcd(int a, int b) {
    if (b == 0){
        return a;
    }
    return mcd(b, a % b);
}

int main() {
    int a, b;
    cout << "Ingrese primer numero: ";
    cin >> a;
    cout << "Ingrese segundo numero: ";
    cin >> b;
    cout << "El MCD es: " << mcd(abs(a), abs(b)) << endl;
    return 0;
}
