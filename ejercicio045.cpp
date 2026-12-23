/* 45. Fibonacci recursivo
    Calcular el termino N de Fibonacci utilizando recursividad.*/
#include <iostream>
using namespace std;

long long fibonacci(int n) {
    if (n <= 0){
        return 0;
    }
    if (n == 1){
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int n;
    cout << "Ingrese posicion N (desde 0): ";
    cin >> n;
    if (n < 0){
        cout << "Ingrese un valor no negativo." << endl;
    }
    else{
        cout << "El termino Fibonacci es: " << fibonacci(n) << endl;
    }
    return 0;
}
