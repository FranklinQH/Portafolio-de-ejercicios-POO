/* 74. Insertion Sort
    Implementar el metodo de insercion para ordenar un arreglo.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    for (int i = 1; i < n; i++){
        int clave = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > clave){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = clave;
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
