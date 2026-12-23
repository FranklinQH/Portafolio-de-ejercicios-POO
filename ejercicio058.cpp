/* 58. Frecuencia de elementos
    Determinar cuantas veces aparece cada elemento del arreglo.*/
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
    int arr[n];
    bool visitado[n];
    for (int i = 0; i < n; i++){
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> arr[i];
        visitado[i] = false;
    }
    for (int i = 0; i < n; i++){
        if (visitado[i]){
            continue;
        }
        int cont = 1;
        for (int j = i + 1; j < n; j++){
            if (arr[i] == arr[j]){
                visitado[j] = true;
                cont++;
            }
        }
        cout << arr[i] << " aparece " << cont << " veces." << endl;
    }
    return 0;
}
