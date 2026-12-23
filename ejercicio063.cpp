/* 63. Resta de matrices
    Restar dos matrices de las mismas dimensiones.*/
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Ingrese numero de filas: ";
    cin >> m;
    cout << "Ingrese numero de columnas: ";
    cin >> n;
    int a[m][n], b[m][n], c[m][n];
    cout << "Ingrese elementos de la matriz A:" << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << "A[" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }
    cout << "Ingrese elementos de la matriz B:" << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << "B[" << i << "][" << j << "]: ";
            cin >> b[i][j];
            c[i][j] = a[i][j] - b[i][j];
        }
    }
    cout << "Resta de matrices:" << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << c[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
