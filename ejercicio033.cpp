/* 33. Cantidad de primos
    Contar cuantos numeros primos existen entre 1 y N.*/
#include <iostream>
using namespace std;

int main() {
    int n, contador = 0;
    cout << "Ingrese N: ";
    cin >> n;
    for (int num = 2; num <= n; num++){
        bool esPrimo = true;
        for (int i = 2; i * i <= num; i++){
            if (num % i == 0){
                esPrimo = false;
                break;
            }
        }
        if (esPrimo){
            contador++;
        }
    }
    cout << "Cantidad de primos entre 1 y " << n << ": " << contador << endl;
    return 0;
}
