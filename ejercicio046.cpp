/* 46. Suma recursiva
    Calcular la suma de los primeros N numeros naturales mediante recursividad.*/
#include <iostream>
using namespace std;

int sumaRecursiva(int n) {
    if (n <= 0){
        return 0;
    }
    return n + sumaRecursiva(n - 1);
}

int main() {
    int n;
    cout << "Ingrese N: ";
    cin >> n;
    if (n < 1){
        cout << "Ingrese un numero mayor a cero." << endl;
    }
    else{
        cout << "La suma es: " << sumaRecursiva(n) << endl;
    }
    return 0;
}
