/* 81. Busqueda secuencial
    Buscar un numero dentro de un arreglo utilizando busqueda lineal.*/
#include <iostream>
using namespace std;

int main() {
    int n, buscado, pos = -1;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Ingrese numero a buscar: ";
    cin >> buscado;
    for (int i = 0; i < n; i++){
        if (arr[i] == buscado){
            pos = i;
            break;
        }
    }
    if (pos != -1){
        cout << "Numero encontrado en el indice: " << pos << endl;
    }
    else{
        cout << "Numero no encontrado." << endl;
    }
    return 0;
}
