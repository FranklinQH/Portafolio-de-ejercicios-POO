/* 84. Busqueda binaria recursiva
    Resolver la busqueda binaria mediante recursividad.*/
#include <iostream>
using namespace std;

int busquedaBinaria(int arr[], int izq, int der, int buscado) {
    if (izq > der){
        return -1;
    }
    int med = izq + (der - izq) / 2;
    if (arr[med] == buscado){
        return med;
    }
    else if (arr[med] < buscado){
        return busquedaBinaria(arr, med + 1, der, buscado);
    }
    else{
        return busquedaBinaria(arr, izq, med - 1, buscado);
    }
}

int main() {
    int n, buscado;
    cout << "Ingrese la cantidad de elementos (ordenados ascendentemente): ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Ingrese valor a buscar: ";
    cin >> buscado;
    int pos = busquedaBinaria(arr, 0, n - 1, buscado);
    if (pos != -1){
        cout << "Valor encontrado en el indice: " << pos << endl;
    }
    else{
        cout << "Valor no encontrado." << endl;
    }
    return 0;
}
