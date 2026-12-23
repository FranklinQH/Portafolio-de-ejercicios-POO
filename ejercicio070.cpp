/* 70. Multiplicacion de matrices
    Multiplicar dos matrices validando las dimensiones necesarias.*/
#include <iostream>
using namespace std;

int main() {
    int f1, c1, f2, c2;
    cout << "Ingrese filas de matriz A: ";
    cin >> f1;
    cout << "Ingrese columnas de matriz A: ";
    cin >> c1;
    cout << "Ingrese filas de matriz B: ";
    cin >> f2;
    cout << "Ingrese columnas de matriz B: ";
    cin >> c2;
    if (c1 != f2){
        cout << "No se pueden multiplicar: columnas de A debe ser igual a filas de B." << endl;
        return 0;
    }
    int a[f1][c1], b[f2][c2], r[f1][c2];
    cout << "Ingrese elementos de A:" << endl;
    for (int i = 0; i < f1; i++){
        for (int j = 0; j < c1; j++){
            cout << "A[" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }
    cout << "Ingrese elementos de B:" << endl;
    for (int i = 0; i < f2; i++){
        for (int j = 0; j < c2; j++){
            cout << "B[" << i << "][" << j << "]: ";
            cin >> b[i][j];
        }
    }
    for (int i = 0; i < f1; i++){
        for (int j = 0; j < c2; j++){
            r[i][j] = 0;
            for (int k = 0; k < c1; k++){
                r[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    cout << "Matriz resultado:" << endl;
    for (int i = 0; i < f1; i++){
        for (int j = 0; j < c2; j++){
            cout << r[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
