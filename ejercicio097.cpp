/* 97. Redimensionamiento dinamico
    Crear un arreglo dinamico y permitir aumentar su capacidad conservando los elementos anteriores.*/
#include <iostream>
using namespace std;

int main() {
    int n, extra;
    cout << "Ingrese tamanio inicial: ";
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Cuantos elementos adicionales desea agregar: ";
    cin >> extra;
    int nuevoTam = n + extra;
    int* nuevoArr = new int[nuevoTam];
    for (int i = 0; i < n; i++){
        nuevoArr[i] = arr[i];
    }
    delete[] arr;
    arr = nuevoArr;
    for (int i = n; i < nuevoTam; i++){
        cout << "Nuevo elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Arreglo redimensionado: ";
    for (int i = 0; i < nuevoTam; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    delete[] arr;
    return 0;
}
