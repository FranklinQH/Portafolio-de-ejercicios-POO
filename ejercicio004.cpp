/* 04. Promedio de notas
    Ingresar cuatro notas y calcular el promedio final.*/
#include <iostream>
using namespace std;

int main() {
    double n1, n2, n3, n4;
    cout << "Ingrese nota 1: ";
    cin >> n1;
    cout << "Ingrese nota 2: ";
    cin >> n2;
    cout << "Ingrese nota 3: ";
    cin >> n3;
    cout << "Ingrese nota 4: ";
    cin >> n4;
    double promedio = (n1 + n2 + n3 + n4) / 4;
    cout << "El promedio final es: " << promedio << endl;
    return 0;
}
