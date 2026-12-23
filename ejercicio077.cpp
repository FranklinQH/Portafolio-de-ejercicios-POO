/* 77. Quick Sort
    Implementar Quick Sort utilizando un pivote.*/
#include <iostream>
using namespace std;

int particion(int arr[], int bajo, int alto) {
    int pivote = arr[alto];
    int i = bajo - 1;
    for (int j = bajo; j < alto; j++){
        if (arr[j] <= pivote){
            i++;
            int aux = arr[i];
            arr[i] = arr[j];
            arr[j] = aux;
        }
    }
    int aux = arr[i + 1];
    arr[i + 1] = arr[alto];
    arr[alto] = aux;
    return i + 1;
}

void quickSort(int arr[], int bajo, int alto) {
    if (bajo < alto){
        int pi = particion(arr, bajo, alto);
        quickSort(arr, bajo, pi - 1);
        quickSort(arr, pi + 1, alto);
    }
}

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    quickSort(arr, 0, n - 1);
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
