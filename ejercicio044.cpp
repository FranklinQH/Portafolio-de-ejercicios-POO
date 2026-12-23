/* 44. Factorial recursivo
    Calcular el factorial de un numero utilizando recursividad.*/
#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n <= 1){
        return 1;
    }
    return n * factorial(n - 1);
}

int main() {
    int n;
    cout << "Ingrese un numero entero no negativo: ";
    cin >> n;
    if (n < 0){
        cout << "No existe factorial de un numero negativo." << endl;
    }
    else{
        cout << "El factorial es: " << factorial(n) << endl;
    }
    return 0;
}
