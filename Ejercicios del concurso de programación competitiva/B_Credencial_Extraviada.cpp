/* B. Credencial Extraviada
    Encontrar el unico identificador que aparece una sola vez en la lista de registros.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ids[n];
    for (int i = 0; i < n; i++){
        cin >> ids[i];
    }
    for (int i = 0; i < n; i++){
        int contador = 0;
        for (int j = 0; j < n; j++){
            if (ids[i] == ids[j]){
                contador++;
            }
        }
        if (contador == 1){
            cout << ids[i] << endl;
            break;
        }
    }
    return 0;
}
