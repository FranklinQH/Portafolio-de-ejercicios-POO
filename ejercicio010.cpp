/* 10. Suma de digitos
    Calcular la suma de todos los digitos de un numero entero.*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, suma = 0;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    num = abs(num);
    while (num > 0){
        suma += num % 10;
        num /= 10;
    }
    cout << "La suma de digitos es: " << suma << endl;
    return 0;
}
