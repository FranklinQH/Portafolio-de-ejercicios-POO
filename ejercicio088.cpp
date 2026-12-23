/* 88. Buscar en matriz
    Buscar un valor dentro de una matriz e indicar su posicion.*/
#include <iostream>
using namespace std;

int main() {
    int m, n, buscado;
    bool encontrado = false;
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
    cout << "Ingrese valor a buscar: ";
    cin >> buscado;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            if (mat[i][j] == buscado){
                cout << "Encontrado en fila " << i << ", columna " << j << endl;
                encontrado = true;
            }
        }
    }
    if (!encontrado){
        cout << "Valor no encontrado en la matriz." << endl;
    }
    return 0;
}
