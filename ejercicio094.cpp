/* 94. Recorrido de arreglo
    Recorrer un arreglo utilizando aritmetica de punteros sin utilizar indices.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int* p = arr; p < arr + n; p++){
        cout << "Ingrese elemento: ";
        cin >> *p;
    }
    cout << "Elementos del arreglo: ";
    for (int* p = arr; p < arr + n; p++){
        cout << *p << " ";
    }
    cout << endl;
    return 0;
}
