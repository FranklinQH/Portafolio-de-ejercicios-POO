/* 73. Selection Sort
    Implementar el metodo de seleccion para ordenar un arreglo.*/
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
    for (int i = 0; i < n - 1; i++){
        int minIdx = i;
        for (int j = i + 1; j < n; j++){
            if (arr[j] < arr[minIdx]){
                minIdx = j;
            }
        }
        int aux = arr[i];
        arr[i] = arr[minIdx];
        arr[minIdx] = aux;
    }
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
