/* 37. Numeros amigos
    Determinar si dos numeros son amigos mediante la suma de sus divisores propios.*/
#include <iostream>
using namespace std;

int main() {
    int num1, num2, suma1 = 0, suma2 = 0;
    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese segundo numero: ";
    cin >> num2;
    for (int i = 1; i <= num1 / 2; i++){
        if (num1 % i == 0){
            suma1 += i;
        }
    }
    for (int i = 1; i <= num2 / 2; i++){
        if (num2 % i == 0){
            suma2 += i;
        }
    }
    if (suma1 == num2 && suma2 == num1 && num1 != num2){
        cout << "Los numeros son amigos." << endl;
    }
    else{
        cout << "Los numeros no son amigos." << endl;
    }
    return 0;
}
