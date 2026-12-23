/* 100. Gestion dinamica de estudiantes
    Crear un sistema que registre estudiantes utilizando memoria dinamica, estructuras y punteros.*/
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

int main() {
    int n;
    cout << "Ingrese la cantidad de estudiantes a registrar: ";
    cin >> n;
    if (n <= 0){
        cout << "Cantidad no valida." << endl;
        return 0;
    }
    Estudiante* lista = new Estudiante[n];
    for (int i = 0; i < n; i++){
        cout << "Estudiante " << i + 1 << " - Codigo: ";
        cin >> (lista + i)->codigo;
        cout << "Estudiante " << i + 1 << " - Nombre: ";
        cin >> (lista + i)->nombre;
        cout << "Estudiante " << i + 1 << " - Nota: ";
        cin >> (lista + i)->nota;
    }
    cout << "\nRegistro de estudiantes:" << endl;
    for (int i = 0; i < n; i++){
        cout << (lista + i)->codigo << " - " << (lista + i)->nombre << " - " << (lista + i)->nota << endl;
    }
    delete[] lista;
    return 0;
}
