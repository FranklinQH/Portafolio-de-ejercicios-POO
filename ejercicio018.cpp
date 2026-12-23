/* 18. Descuento de compras
    Calcular el descuento de una compra segun el importe: 5%, 10% o 15%.*/
#include <iostream>
using namespace std;

int main() {
    double importe, descuento = 0;
    cout << "Ingrese el importe de la compra: ";
    cin >> importe;
    if (importe <= 0){
        cout << "Importe no valido." << endl;
    }
    else{
        if (importe >= 500){
            descuento = importe * 15 / 100;
        }
        else if (importe >= 200){
            descuento = importe * 10 / 100;
        }
        else if (importe >= 100){
            descuento = importe * 5 / 100;
        }
        cout << "Descuento aplicado: " << descuento << endl;
        cout << "Total a pagar: " << importe - descuento << endl;
    }
    return 0;
}
