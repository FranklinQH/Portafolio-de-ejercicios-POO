/* 16. Clasificacion de notas
    Clasificar una nota entre desaprobado, regular, bueno y excelente.*/
#include <iostream>
using namespace std;

int main() {
    double nota;
    cout << "Ingrese la nota (0 - 20): ";
    cin >> nota;
    if (nota < 0 || nota > 20){
        cout << "Nota fuera de rango." << endl;
    }
    else if (nota < 11){
        cout << "Clasificacion: Desaprobado" << endl;
    }
    else if (nota < 14){
        cout << "Clasificacion: Regular" << endl;
    }
    else if (nota < 17){
        cout << "Clasificacion: Bueno" << endl;
    }
    else{
        cout << "Clasificacion: Excelente" << endl;
    }
    return 0;
}
