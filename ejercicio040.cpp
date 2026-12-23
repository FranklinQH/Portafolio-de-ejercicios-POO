/* 40. Numero de Armstrong
    Determinar si un numero es igual a la suma de sus digitos elevados a la cantidad de digitos que posee.*/
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int num;
    cout << "Ingrese un numero entero positivo: ";
    cin >> num;
    if (num < 0){
        cout << "El numero no es de Armstrong." << endl;
    }
    else{
        int temp = num, digitos = 0;
        if (temp == 0){
            digitos = 1;
        }
        else{
            while (temp > 0){
                temp /= 10;
                digitos++;
            }
        }
        temp = num;
        int suma = 0;
        while (temp > 0){
            int d = temp % 10;
            int pot = 1;
            for (int i = 0; i < digitos; i++){
                pot *= d;
            }
            suma += pot;
            temp /= 10;
        }
        if (suma == num){
            cout << "El numero es de Armstrong." << endl;
        }
        else{
            cout << "El numero no es de Armstrong." << endl;
        }
    }
    return 0;
}
