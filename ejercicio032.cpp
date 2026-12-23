/* 32. Primos en un intervalo
    Mostrar todos los numeros primos entre dos valores.*/
#include <iostream>
using namespace std;

int main() {
    int inicio, fin;
    cout << "Ingrese valor inicial: ";
    cin >> inicio;
    cout << "Ingrese valor final: ";
    cin >> fin;
    if (inicio > fin){
        int aux = inicio;
        inicio = fin;
        fin = aux;
    }
    cout << "Primos en el intervalo: " << endl;
    for (int num = inicio; num <= fin; num++){
        if (num <= 1){
            continue;
        }
        bool esPrimo = true;
        for (int i = 2; i * i <= num; i++){
            if (num % i == 0){
                esPrimo = false;
                break;
            }
        }
        if (esPrimo){
            cout << num << " ";
        }
    }
    cout << endl;
    return 0;
}
