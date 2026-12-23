/* 57. Eliminar duplicados
    Eliminar los elementos repetidos de un arreglo.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos N: ";
    cin >> n;
    if (n <= 0){
        cout << "Cantidad no valida." << endl;
        return 0;
    }
    int arr[n], sinDup[n], nuevoTam = 0;
    for (int i = 0; i < n; i++){
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++){
        bool existe = false;
        for (int j = 0; j < nuevoTam; j++){
            if (arr[i] == sinDup[j]){
                existe = true;
                break;
            }
        }
        if (!existe){
            sinDup[nuevoTam] = arr[i];
            nuevoTam++;
        }
    }
    cout << "Arreglo sin duplicados: ";
    for (int i = 0; i < nuevoTam; i++){
        cout << sinDup[i] << " ";
    }
    cout << endl;
    return 0;
}
