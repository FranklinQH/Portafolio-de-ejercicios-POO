/* H. Ruta 4
    Determinar cuantos minutos debe esperar un estudiante para abordar el proximo bus.*/
#include <iostream>
using namespace std;

int main() {
    long long t;
    int n;
    cin >> t >> n;
    long long respuesta = -1;
    for (int i = 0; i < n; i++){
        long long h;
        cin >> h;
        if (respuesta == -1 && h >= t){
            respuesta = h - t;
        }
    }
    cout << respuesta << endl;
    return 0;
}
