/* F. Racha de Campeones
    Determinar la longitud de la mayor racha consecutiva de victorias (V).*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string resultados;
    cin >> n >> resultados;
    int rachaActual = 0;
    int mejorRacha = 0;
    for (int i = 0; i < n; i++){
        if (resultados[i] == 'V'){
            rachaActual++;
            if (rachaActual > mejorRacha){
                mejorRacha = rachaActual;
            }
        }
        else{
            rachaActual = 0;
        }
    }
    cout << mejorRacha << endl;
    return 0;
}
