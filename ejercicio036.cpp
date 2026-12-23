/* 36. Numeros perfectos
    Determinar si un numero es perfecto, es decir, si la suma de sus divisores propios es igual al numero.*/
#include <iostream>
using namespace std;

int main() {
    int num, suma = 0;
    cout << "Ingrese un numero entero positivo: ";
    cin >> num;
    if (num <= 1){
        cout << "El numero no es perfecto." << endl;
    }
    else{
        for (int i = 1; i <= num / 2; i++){
            if (num % i == 0){
                suma += i;
            }
        }
        if (suma == num){
            cout << "El numero es perfecto." << endl;
        }
        else{
            cout << "El numero no es perfecto." << endl;
        }
    }
    return 0;
}
