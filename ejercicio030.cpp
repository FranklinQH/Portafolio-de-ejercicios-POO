/* 30. Adivina el numero
    Crear un juego donde el usuario deba adivinar un numero secreto, recibiendo pistas de mayor o menor.*/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int secreto = rand() % 100 + 1;
    int intento, pasos = 0;
    cout << "Adivina el numero secreto entre 1 y 100." << endl;
    do{
        cout << "Ingrese su intento: ";
        cin >> intento;
        pasos++;
        if (intento < secreto){
            cout << "El numero secreto es mayor." << endl;
        }
        else if (intento > secreto){
            cout << "El numero secreto es menor." << endl;
        }
        else{
            cout << "Correcto! Adivinaste en " << pasos << " intentos." << endl;
        }
    } while (intento != secreto);
    return 0;
}
