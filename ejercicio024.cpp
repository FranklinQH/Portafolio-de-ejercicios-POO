/* 24. Suma acumulada
    Calcular la suma de los primeros N numeros naturales.*/
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese N: ";
    cin >> n;
    if (n < 1){
        cout << "Ingrese un numero natural mayor a cero." << endl;
    }
    else{
        for (int i = 1; i <= n; i++){
            suma += i;
        }
        cout << "La suma acumulada es: " << suma << endl;
    }
    return 0;
}
