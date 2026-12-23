/* 29. Serie Fibonacci
    Mostrar los primeros N terminos de la serie Fibonacci.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de terminos N: ";
    cin >> n;
    if (n <= 0){
        cout << "Ingrese un valor mayor a cero." << endl;
    }
    else{
        long long a = 0, b = 1, siguiente;
        for (int i = 1; i <= n; i++){
            cout << a << " ";
            siguiente = a + b;
            a = b;
            b = siguiente;
        }
        cout << endl;
    }
    return 0;
}
