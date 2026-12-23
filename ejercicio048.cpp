/* 48. Invertir una cadena
    Invertir una cadena de caracteres utilizando recursividad.*/
#include <iostream>
#include <string>
using namespace std;

string invertirCadena(string texto) {
    if (texto.length() <= 1){
        return texto;
    }
    return invertirCadena(texto.substr(1)) + texto[0];
}

int main() {
    string texto;
    cout << "Ingrese una cadena de texto: ";
    getline(cin, texto);
    cout << "Cadena invertida: " << invertirCadena(texto) << endl;
    return 0;
}
