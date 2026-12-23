/* 64. Multiplicacion por escalar
    Multiplicar todos los elementos de una matriz por un numero.*/
#include <iostream>
using namespace std;

int main() {
    int m, n;
    double escalar;
    cout << "Ingrese numero de filas: ";
    cin >> m;
    cout << "Ingrese numero de columnas: ";
    cin >> n;
    double mat[m][n];
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Ingrese el escalar: ";
    cin >> escalar;
    cout << "Matriz resultante:" << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << mat[i][j] * escalar << "\t";
        }
        cout << endl;
    }
    return 0;
}
