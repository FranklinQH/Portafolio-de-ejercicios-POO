/* 06. Area de un triangulo
    Calcular el area de un triangulo a partir de su base y altura.*/
#include <iostream>
using namespace std;

int main() {
    double base, altura;
    cout << "Ingrese base: ";
    cin >> base;
    cout << "Ingrese altura: ";
    cin >> altura;
    double area = (base * altura) / 2;
    cout << "Area del triangulo: " << area << endl;
    return 0;
}
