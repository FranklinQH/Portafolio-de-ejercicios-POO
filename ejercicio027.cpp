/* 27. Numero invertido
    Invertir el orden de los digitos de un numero.*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, invertido = 0;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    int signo = 1;
    if (num < 0){
        signo = -1;
        num = abs(num);
    }
    while (num > 0){
        invertido = invertido * 10 + (num % 10);
        num /= 10;
    }
    invertido *= signo;
    cout << "Numero invertido: " << invertido << endl;
    return 0;
}
