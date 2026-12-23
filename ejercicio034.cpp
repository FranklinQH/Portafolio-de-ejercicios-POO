/* 34. Primos gemelos
    Encontrar parejas de numeros primos cuya diferencia sea 2.*/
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
    int n;
    cout << "Ingrese limite superior N: ";
    cin >> n;
    cout << "Parejas de primos gemelos hasta " << n << ":" << endl;
    for (int i = 2; i + 2 <= n; i++){
        if (esPrimo(i) && esPrimo(i + 2)){
            cout << "(" << i << ", " << i + 2 << ")" << endl;
        }
    }
    return 0;
}
