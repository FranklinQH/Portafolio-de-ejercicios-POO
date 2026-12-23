/* 22. Numeros pares
    Mostrar los numeros pares comprendidos entre dos valores ingresados.*/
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
    cout << "Numeros pares entre " << inicio << " y " << fin << ":" << endl;
    for (int i = inicio; i <= fin; i++){
        if (i % 2 == 0){
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}
