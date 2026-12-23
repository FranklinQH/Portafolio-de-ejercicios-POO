/* 98. Matriz dinamica
    Crear una matriz utilizando asignacion dinamica de memoria.*/
#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "Ingrese numero de filas: ";
    cin >> m;
    cout << "Ingrese numero de columnas: ";
    cin >> n;
    int** mat = new int*[m];
    for (int i = 0; i < m; i++){
        mat[i] = new int[n];
    }
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Matriz dinamica:" << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << mat[i][j] << "\t";
        }
        cout << endl;
    }
    for (int i = 0; i < m; i++){
        delete[] mat[i];
    }
    delete[] mat;
    return 0;
}
