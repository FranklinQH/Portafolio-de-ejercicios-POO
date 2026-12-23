/* 89. Busqueda en matriz ordenada
    Buscar un elemento en una matriz ordenada por filas y columnas.*/
#include <iostream>
using namespace std;

int main() {
    int m, n, buscado;
    cout << "Ingrese numero de filas: ";
    cin >> m;
    cout << "Ingrese numero de columnas: ";
    cin >> n;
    int mat[m][n];
    cout << "Ingrese elementos (ordenados por filas y columnas):" << endl;
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    cout << "Ingrese valor a buscar: ";
    cin >> buscado;
    int fila = 0, col = n - 1;
    bool encontrado = false;
    while (fila < m && col >= 0){
        if (mat[fila][col] == buscado){
            cout << "Encontrado en fila " << fila << ", columna " << col << endl;
            encontrado = true;
            break;
        }
        else if (mat[fila][col] > buscado){
            col--;
        }
        else{
            fila++;
        }
    }
    if (!encontrado){
        cout << "Valor no encontrado." << endl;
    }
    return 0;
}
