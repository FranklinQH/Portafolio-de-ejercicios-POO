/* 54. Mayor y menor
    Encontrar el elemento mayor y menor de un arreglo.*/
#include <iostream>
using namespace std;

int main() {
    int n;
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
    }
    int mayor = arr[0], menor = arr[0];
    for (int i = 1; i < n; i++){
        if (arr[i] > mayor){
            mayor = arr[i];
        }
        if (arr[i] < menor){
            menor = arr[i];
        }
    }
    cout << "Mayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;
    return 0;
}
