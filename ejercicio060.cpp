/* 60. Union de arreglos
    Crear un tercer arreglo que contenga la union de dos arreglos sin repetir elementos.*/
#include <iostream>
using namespace std;

int main() {
    int n1, n2;
    cout << "Ingrese cantidad de elementos del arreglo 1: ";
    cin >> n1;
    int arr1[n1];
    for (int i = 0; i < n1; i++){
        cout << "Arreglo 1 - elemento " << i + 1 << ": ";
        cin >> arr1[i];
    }
    cout << "Ingrese cantidad de elementos del arreglo 2: ";
    cin >> n2;
    int arr2[n2];
    for (int i = 0; i < n2; i++){
        cout << "Arreglo 2 - elemento " << i + 1 << ": ";
        cin >> arr2[i];
    }
    int uni[n1 + n2], tam = 0;
    for (int i = 0; i < n1; i++){
        bool existe = false;
        for (int j = 0; j < tam; j++){
            if (arr1[i] == uni[j]){
                existe = true;
                break;
            }
        }
        if (!existe){
            uni[tam++] = arr1[i];
        }
    }
    for (int i = 0; i < n2; i++){
        bool existe = false;
        for (int j = 0; j < tam; j++){
            if (arr2[i] == uni[j]){
                existe = true;
                break;
            }
        }
        if (!existe){
            uni[tam++] = arr2[i];
        }
    }
    cout << "Union sin repetidos: ";
    for (int i = 0; i < tam; i++){
        cout << uni[i] << " ";
    }
    cout << endl;
    return 0;
}
