/* 05. Conversor de temperatura
    Convertir grados Celsius a Fahrenheit y Kelvin.*/
#include <iostream>
using namespace std;

int main() {
    double celsius;
    cout << "Ingrese temperatura en Celsius: ";
    cin >> celsius;
    double fahrenheit = (celsius * 9 / 5) + 32;
    double kelvin = celsius + 273.15;
    cout << "Fahrenheit: " << fahrenheit << endl;
    cout << "Kelvin: " << kelvin << endl;
    return 0;
}
