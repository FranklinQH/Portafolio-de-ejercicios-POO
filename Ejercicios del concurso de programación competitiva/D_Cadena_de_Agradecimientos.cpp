/* D. Cadena de Agradecimientos
    Simular los envios de mensajes de agradecimiento y determinar cuantos mensajes recibe cada persona.*/
#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int recibidos[n + 1];
    int ultimo[n + 1];
    for (int i = 1; i <= n; i++){
        recibidos[i] = 0;
        ultimo[i] = 0;
    }
    for (int i = 0; i < m; i++){
        int persona;
        cin >> persona;
        int destino;
        if (ultimo[persona] != 0){
            destino = ultimo[persona];
        }
        else{
            if (persona == n){
                destino = 1;
            }
            else{
                destino = persona + 1;
            }
        }
        recibidos[destino]++;
        ultimo[destino] = persona;
    }
    for (int i = 1; i <= n; i++){
        cout << recibidos[i];
        if (i < n){
            cout << " ";
        }
    }
    cout << endl;
    return 0;
}
