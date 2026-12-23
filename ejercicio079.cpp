/* 79. Ordenamiento de registros
    Ordenar una lista de estudiantes por apellido, nota y codigo.*/
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string apellido;
    double nota;
};

int main() {
    int n, opcion;
    cout << "Ingrese cantidad de estudiantes: ";
    cin >> n;
    Estudiante lista[n];
    for (int i = 0; i < n; i++){
        cout << "Estudiante " << i + 1 << " - Codigo: ";
        cin >> lista[i].codigo;
        cout << "Estudiante " << i + 1 << " - Apellido: ";
        cin >> lista[i].apellido;
        cout << "Estudiante " << i + 1 << " - Nota: ";
        cin >> lista[i].nota;
    }
    cout << "Ordenar por (1: Apellido, 2: Nota, 3: Codigo): ";
    cin >> opcion;
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            bool cambiar = false;
            if (opcion == 1 && lista[j].apellido > lista[j + 1].apellido){
                cambiar = true;
            }
            else if (opcion == 2 && lista[j].nota < lista[j + 1].nota){
                cambiar = true;
            }
            else if (opcion == 3 && lista[j].codigo > lista[j + 1].codigo){
                cambiar = true;
            }
            if (cambiar){
                Estudiante aux = lista[j];
                lista[j] = lista[j + 1];
                lista[j + 1] = aux;
            }
        }
    }
    cout << "Lista ordenada:" << endl;
    for (int i = 0; i < n; i++){
        cout << lista[i].codigo << " - " << lista[i].apellido << " - " << lista[i].nota << endl;
    }
    return 0;
}
