/* 85. Primera aparicion
    Encontrar la primera posicion de un elemento repetido utilizando busqueda binaria.*/
#include <iostream>
using namespace std;

int main() {
    int n, buscado;
    cout << "Ingrese cantidad de elementos (ordenados): ";
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> arr[i];
    }
    cout << "Ingrese valor a buscar: ";
    cin >> buscado;
    int izq = 0, der = n - 1, resultado = -1;
    while (izq <= der){
        int med = izq + (der - izq) / 2;
        if (arr[med] == buscado){
            resultado = med;
            der = med - 1;
        }
        else if (arr[med] < buscado){
            izq = med + 1;
        }
        else{
            der = med - 1;
        }
    }
    if (resultado != -1){
        cout << "Primera aparicion en el indice: " << resultado << endl;
    }
    else{
        cout << "Valor no encontrado." << endl;
    }
    return 0;
}
