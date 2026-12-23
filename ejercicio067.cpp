/* 67. Diagonal secundaria
    Calcular la suma de los elementos de la diagonal secundaria.*/
#include <iostream>
using namespace std;

int main() {
    int n, suma = 0;
    cout << "Ingrese orden N de la matriz cuadrada: ";
    cin >> n;
    int mat[n][n];
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
            if (i + j == n - 1){
                suma += mat[i][j];
            }
        }
    }
    cout << "Suma de la diagonal secundaria: " << suma << endl;
    return 0;
}
