/* 43. Funcion de numero primo
    Implementar una funcion que retorne verdadero si un numero es primo.*/
#include <iostream>
using namespace std;

bool esPrimo(int num) {
    if (num <= 1){
        return false;
    }
    for (int i = 2; i * i <= num; i++){
        if (num % i == 0){
            return false;
        }
    }
    return true;
}

int main() {
    int num;
    cout << "Ingrese un numero entero: ";
    cin >> num;
    if (esPrimo(num)){
        cout << "El numero es primo." << endl;
    }
    else{
        cout << "El numero no es primo." << endl;
    }
    return 0;
}
