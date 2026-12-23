/* 69. Matriz simetrica
    Determinar si una matriz es simetrica respecto a su diagonal principal.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    bool esSimetrica = true;
    cout << "Ingrese orden N de la matriz cuadrada: ";
    cin >> n;
    int mat[n][n];
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> mat[i][j];
        }
    }
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            if (mat[i][j] != mat[j][i]){
                esSimetrica = false;
                break;
            }
        }
    }
    if (esSimetrica){
        cout << "La matriz es simetrica." << endl;
    }
    else{
        cout << "La matriz no es simetrica." << endl;
    }
    return 0;
}
