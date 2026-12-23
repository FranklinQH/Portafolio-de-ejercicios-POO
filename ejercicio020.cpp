/* 20. Cajero automatico
    Simular un retiro de dinero validando saldo disponible y monto solicitado.*/
#include <iostream>
using namespace std;

int main() {
    double saldo, monto;
    cout << "Ingrese saldo disponible: ";
    cin >> saldo;
    cout << "Ingrese monto a retirar: ";
    cin >> monto;
    if (monto <= 0){
        cout << "El monto debe ser mayor a cero." << endl;
    }
    else if (monto > saldo){
        cout << "Saldo insuficiente." << endl;
    }
    else{
        saldo -= monto;
        cout << "Retiro exitoso. Saldo restante: " << saldo << endl;
    }
    return 0;
}
