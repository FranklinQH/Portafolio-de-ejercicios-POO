/* 53. Promedio del arreglo
    Calcular el promedio de los valores almacenados.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    double suma = 0;
    cout << "Ingrese la cantidad de elementos N: ";
    cin >> n;
    if (n <= 0){
        cout << "Cantidad no valida." << endl;
        return 0;
    }
    double arr[n];
    for (int i = 0; i < n; i++){
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> arr[i];
        suma += arr[i];
    }
    cout << "El promedio es: " << suma / n << endl;
    return 0;
}
