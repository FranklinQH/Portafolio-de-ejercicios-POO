/* 65. Transpuesta
    Calcular la matriz transpuesta.*/
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Ingrese numero de filas: ";
    cin >> m;
    cout << "Ingrese numero de columnas: ";
    cin >> n;
    int mat[m][n];
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Matriz transpuesta:" << endl;
    for (int j = 0; j < n; j++){
        for (int i = 0; i < m; i++){
            cout << mat[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}
