/* 76. Merge Sort
    Implementar el algoritmo Merge Sort utilizando la tecnica divide y venceras.*/
#include <iostream>
using namespace std;

void merge(int arr[], int izq, int med, int der) {
    int n1 = med - izq + 1;
    int n2 = der - med;
    int* L = new int[n1];
    int* R = new int[n2];
    for (int i = 0; i < n1; i++){
        L[i] = arr[izq + i];
    }
    for (int j = 0; j < n2; j++){
        R[j] = arr[med + 1 + j];
    }
    int i = 0, j = 0, k = izq;
    while (i < n1 && j < n2){
        if (L[i] <= R[j]){
            arr[k++] = L[i++];
        }
        else{
            arr[k++] = R[j++];
        }
    }
    while (i < n1){
        arr[k++] = L[i++];
    }
    while (j < n2){
        arr[k++] = R[j++];
    }
    delete[] L;
    delete[] R;
}

void mergeSort(int arr[], int izq, int der) {
    if (izq < der){
        int med = izq + (der - izq) / 2;
        mergeSort(arr, izq, med);
        mergeSort(arr, med + 1, der);
        merge(arr, izq, med, der);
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
    mergeSort(arr, 0, n - 1);
    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
