/* 19. Tipo de triangulo
    Determinar si un triangulo es equilatero, isosceles o escaleno. Validar previamente sus lados.*/
#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Ingrese lado 1: ";
    cin >> a;
    cout << "Ingrese lado 2: ";
    cin >> b;
    cout << "Ingrese lado 3: ";
    cin >> c;
    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)){
        if (a == b && b == c){
            cout << "El triangulo es equilatero." << endl;
        }
        else if (a == b || a == c || b == c){
            cout << "El triangulo es isosceles." << endl;
        }
        else{
            cout << "El triangulo es escaleno." << endl;
        }
    }
    else{
        cout << "Los lados no forman un triangulo valido." << endl;
    }
    return 0;
}
