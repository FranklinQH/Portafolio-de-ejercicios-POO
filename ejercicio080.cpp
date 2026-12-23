/* 80. Top 10
    Ordenar las calificaciones de N estudiantes y mostrar las diez mejores.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese cantidad de estudiantes N: ";
    cin >> n;
    if (n <= 0){
        cout << "Cantidad no valida." << endl;
        return 0;
    }
    double notas[n];
    for (int i = 0; i < n; i++){
        cout << "Ingrese nota del estudiante " << i + 1 << ": ";
        cin >> notas[i];
    }
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            if (notas[j] < notas[j + 1]){
                double aux = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = aux;
            }
        }
    }
    int limite = (n < 10) ? n : 10;
    cout << "Top " << limite << " mejores calificaciones:" << endl;
    for (int i = 0; i < limite; i++){
        cout << i + 1 << ". " << notas[i] << endl;
    }
    return 0;
}
