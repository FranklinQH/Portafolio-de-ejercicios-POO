/* 31. Numero primo
    Determinar si un numero ingresado es primo.*/
#include <iostream>
using namespace std;

int main() {
    int num;
    bool esPrimo = true;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    if (num <= 1){
        esPrimo = false;
    }
    else{
        for (int i = 2; i * i <= num; i++){
            if (num % i == 0){
                esPrimo = false;
                break;
            }
        }
    }
    if (esPrimo){
        cout << "El numero es primo." << endl;
    }
    else{
        cout << "El numero no es primo." << endl;
    }
    return 0;
}
