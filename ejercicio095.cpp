/* 95. Suma mediante punteros
    Calcular la suma de los elementos de un arreglo utilizando punteros.*/
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int arr[n];
    for (int* p = arr; p < arr + n; p++){
        cout << "Ingrese elemento: ";
        cin >> *p;
        suma += *p;
    }
    cout << "La suma es: " << suma << endl;
    return 0;
}
