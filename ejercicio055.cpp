/* 55. Contar positivos y negativos
    Contar cuantos elementos son positivos, negativos y ceros.*/
#include <iostream>
using namespace std;

int main() {
    int n, positivos = 0, negativos = 0, ceros = 0;
    cout << "Ingrese la cantidad de elementos N: ";
    cin >> n;
    if (n <= 0){
        cout << "Cantidad no valida." << endl;
        return 0;
    }
    int arr[n];
    for (int i = 0; i < n; i++){
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> arr[i];
        if (arr[i] > 0){
            positivos++;
        }
        else if (arr[i] < 0){
            negativos++;
        }
        else{
            ceros++;
        }
    }
    cout << "Positivos: " << positivos << endl;
    cout << "Negativos: " << negativos << endl;
    cout << "Ceros: " << ceros << endl;
    return 0;
}
