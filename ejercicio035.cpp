/* 35. Descomposicion factorial
    Descomponer un numero en sus factores primos.*/
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Ingrese un numero entero mayor a 1: ";
    cin >> num;
    if (num <= 1){
        cout << "Numero no valido para descomposicion." << endl;
    }
    else{
        cout << "Factores primos: ";
        for (int i = 2; i * i <= num; i++){
            while (num % i == 0){
                cout << i << " ";
                num /= i;
            }
        }
        if (num > 1){
            cout << num;
        }
        cout << endl;
    }
    return 0;
}
