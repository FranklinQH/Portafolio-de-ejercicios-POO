/* 96. Memoria dinamica
    Crear un arreglo dinamico utilizando new y liberar su memoria con delete[].*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese tamanio del arreglo dinamico: ";
    cin >> n;
    if (n <= 0){
        cout << "Tamanio no valido." << endl;
        return 0;
    }
    int* arr = new int[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Contenido del arreglo: ";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    delete[] arr;
    return 0;
}
