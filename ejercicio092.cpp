/* 92. Modificar mediante punteros
    Crear una funcion que reciba un puntero y modifique el valor de una variable.*/
#include <iostream>
using namespace std;

void modificar(int* ptr, int nuevoValor) {
    *ptr = nuevoValor;
}

int main() {
    int num, nuevo;
    cout << "Ingrese valor inicial: ";
    cin >> num;
    cout << "Ingrese nuevo valor: ";
    cin >> nuevo;
    modificar(&num, nuevo);
    cout << "Valor modificado: " << num << endl;
    return 0;
}
