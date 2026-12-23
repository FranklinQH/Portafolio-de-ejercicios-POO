/* 82. Busqueda secuencial multiple
    Encontrar todas las posiciones donde aparece un valor determinado.*/
#include <iostream>
using namespace std;

int main() {
    int n, buscado;
    bool encontrado = false;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Ingrese valor a buscar: ";
    cin >> buscado;
    cout << "Posiciones encontradas: ";
    for (int i = 0; i < n; i++){
        if (arr[i] == buscado){
            cout << i << " ";
            encontrado = true;
        }
    }
    if (!encontrado){
        cout << "Ninguna";
    }
    cout << endl;
    return 0;
}
