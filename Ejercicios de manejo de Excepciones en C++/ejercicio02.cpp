/* 02. Validacion de edad
    Solicitar la edad de una persona y lanzar una excepcion si el valor ingresado es negativo.*/
#include <iostream>
using namespace std;

int main() {
    int edad;
    cout << "Ingrese su edad: ";
    cin >> edad;
    try{
        if (edad < 0){
            throw "Error: La edad no puede ser un valor negativo.";
        }
        cout << "Edad registrada correctamente: " << edad << " anios." << endl;
    }
    catch (const char* mensaje){
        cout << mensaje << endl;
    }
    return 0;
}
