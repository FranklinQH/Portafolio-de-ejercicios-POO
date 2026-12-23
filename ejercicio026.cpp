/* 26. Contador de digitos
    Determinar cuantos digitos tiene un numero entero.*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num, contador = 0;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    num = abs(num);
    if (num == 0){
        contador = 1;
    }
    else{
        while (num > 0){
            num /= 10;
            contador++;
        }
    }
    cout << "Cantidad de digitos: " << contador << endl;
    return 0;
}
