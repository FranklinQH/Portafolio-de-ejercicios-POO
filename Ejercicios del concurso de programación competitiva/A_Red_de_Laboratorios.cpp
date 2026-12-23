/* A. Red de Laboratorios
    Determinar la cantidad de redes independientes entre N laboratorios y M conexiones.*/
#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    int grupo[n + 1];
    for (int i = 1; i <= n; i++){
        grupo[i] = i;
    }
    int redes = n;
    for (int i = 0; i < m; i++){
        int u, v;
        cin >> u >> v;
        if (grupo[u] != grupo[v]){
            int viejo = grupo[v];
            int nuevo = grupo[u];
            for (int j = 1; j <= n; j++){
                if (grupo[j] == viejo){
                    grupo[j] = nuevo;
                }
            }
            redes--;
        }
    }
    cout << redes << endl;
    return 0;
}
