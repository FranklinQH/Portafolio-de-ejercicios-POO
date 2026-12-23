/* 90. Sistema de busqueda de estudiantes
    Crear un sistema que permita buscar estudiantes por codigo, nombre o nota.*/
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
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
        cout << "Estudiante " << i + 1 << " - Nombre: ";
        cin >> lista[i].nombre;
        cout << "Estudiante " << i + 1 << " - Nota: ";
        cin >> lista[i].nota;
    }
    cout << "Buscar por (1: Codigo, 2: Nombre, 3: Nota): ";
    cin >> opcion;
    bool encontrado = false;
    if (opcion == 1){
        int cod;
        cout << "Ingrese codigo a buscar: ";
        cin >> cod;
        for (int i = 0; i < n; i++){
            if (lista[i].codigo == cod){
                cout << lista[i].codigo << " - " << lista[i].nombre << " - " << lista[i].nota << endl;
                encontrado = true;
            }
        }
    }
    else if (opcion == 2){
        string nom;
        cout << "Ingrese nombre a buscar: ";
        cin >> nom;
        for (int i = 0; i < n; i++){
            if (lista[i].nombre == nom){
                cout << lista[i].codigo << " - " << lista[i].nombre << " - " << lista[i].nota << endl;
                encontrado = true;
            }
        }
    }
    else if (opcion == 3){
        double notab;
        cout << "Ingrese nota a buscar: ";
        cin >> notab;
        for (int i = 0; i < n; i++){
            if (lista[i].nota == notab){
                cout << lista[i].codigo << " - " << lista[i].nombre << " - " << lista[i].nota << endl;
                encontrado = true;
            }
        }
    }
    else{
        cout << "Opcion no valida." << endl;
        return 0;
    }
    if (!encontrado){
        cout << "No se encontraron coincidencias." << endl;
    }
    return 0;
}
