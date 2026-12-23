/* 99. Lista enlazada simple
    Implementar una lista enlazada que permita insertar, eliminar y recorrer nodos.*/
#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* siguiente;
};

void insertar(Nodo*& cabeza, int valor) {
    Nodo* nuevo = new Nodo;
    nuevo->dato = valor;
    nuevo->siguiente = cabeza;
    cabeza = nuevo;
}

void eliminar(Nodo*& cabeza, int valor) {
    Nodo* actual = cabeza;
    Nodo* anterior = nullptr;
    while (actual != nullptr && actual->dato != valor){
        anterior = actual;
        actual = actual->siguiente;
    }
    if (actual == nullptr){
        cout << "Valor no encontrado." << endl;
        return;
    }
    if (anterior == nullptr){
        cabeza = actual->siguiente;
    }
    else{
        anterior->siguiente = actual->siguiente;
    }
    delete actual;
    cout << "Nodo eliminado." << endl;
}

void recorrer(Nodo* cabeza) {
    Nodo* actual = cabeza;
    cout << "Lista: ";
    while (actual != nullptr){
        cout << actual->dato << " -> ";
        actual = actual->siguiente;
    }
    cout << "NULL" << endl;
}

int main() {
    Nodo* cabeza = nullptr;
    int opcion, valor;
    do{
        cout << "\n1. Insertar\n2. Eliminar\n3. Recorrer\n4. Salir\nOpcion: ";
        cin >> opcion;
        if (opcion == 1){
            cout << "Ingrese valor: ";
            cin >> valor;
            insertar(cabeza, valor);
        }
        else if (opcion == 2){
            cout << "Ingrese valor a eliminar: ";
            cin >> valor;
            eliminar(cabeza, valor);
        }
        else if (opcion == 3){
            recorrer(cabeza);
        }
    } while (opcion != 4);
    while (cabeza != nullptr){
        Nodo* temp = cabeza;
        cabeza = cabeza->siguiente;
        delete temp;
    }
    return 0;
}
