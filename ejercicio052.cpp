/* 52. Suma de elementos
    Calcular la suma de todos los elementos de un arreglo.*/
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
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
        suma += arr[i];
    }
    cout << "La suma de los elementos es: " << suma << endl;
    return 0;
}
