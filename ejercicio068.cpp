/* 68. Matriz identidad
    Verificar si una matriz cuadrada es una matriz identidad.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    bool esIdentidad = true;
    cout << "Ingrese orden N de la matriz cuadrada: ";
    cin >> n;
    int mat[n][n];
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
            if (i == j && mat[i][j] != 1){
                esIdentidad = false;
            }
            else if (i != j && mat[i][j] != 0){
                esIdentidad = false;
            }
        }
    }
    if (esIdentidad){
        cout << "La matriz es identidad." << endl;
    }
    else{
        cout << "La matriz no es identidad." << endl;
    }
    return 0;
}
