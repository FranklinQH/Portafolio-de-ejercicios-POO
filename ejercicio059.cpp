/* 59. Rotacion de elementos
    Rotar los elementos de un arreglo K posiciones hacia la derecha.*/
#include <iostream>
using namespace std;

int main() {
    int n, k;
    cout << "Ingrese la cantidad de elementos N: ";
    cin >> n;
    if (n <= 0){
        cout << "Cantidad no valida." << endl;
        return 0;
    }
    int arr[n], rotado[n];
    for (int i = 0; i < n; i++){
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Ingrese posiciones a rotar K: ";
    cin >> k;
    k = ((k % n) + n) % n;
    for (int i = 0; i < n; i++){
        rotado[(i + k) % n] = arr[i];
    }
    cout << "Arreglo rotado: ";
    for (int i = 0; i < n; i++){
        cout << rotado[i] << " ";
    }
    cout << endl;
    return 0;
}
