/* G. El Tesoro del Titicaca
    Encontrar la cantidad minima de movimientos desde S hasta T en una cuadricula con obstaculos.*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;
    string mapa[r];
    int dist[r][c];
    int finF = 0, finC = 0;
    for (int i = 0; i < r; i++){
        cin >> mapa[i];
        for (int j = 0; j < c; j++){
            dist[i][j] = -1;
            if (mapa[i][j] == 'S'){
                dist[i][j] = 0;
            }
            if (mapa[i][j] == 'T'){
                finF = i;
                finC = j;
            }
        }
    }

    int paso = 0;
    bool huboCambio = true;
    while (huboCambio && dist[finF][finC] == -1){
        huboCambio = false;
        for (int i = 0; i < r; i++){
            for (int j = 0; j < c; j++){
                if (dist[i][j] == paso){
                    if (i - 1 >= 0 && mapa[i - 1][j] != '#' && dist[i - 1][j] == -1){
                        dist[i - 1][j] = paso + 1;
                        huboCambio = true;
                    }
                    if (i + 1 < r && mapa[i + 1][j] != '#' && dist[i + 1][j] == -1){
                        dist[i + 1][j] = paso + 1;
                        huboCambio = true;
                    }
                    if (j - 1 >= 0 && mapa[i][j - 1] != '#' && dist[i][j - 1] == -1){
                        dist[i][j - 1] = paso + 1;
                        huboCambio = true;
                    }
                    if (j + 1 < c && mapa[i][j + 1] != '#' && dist[i][j + 1] == -1){
                        dist[i][j + 1] = paso + 1;
                        huboCambio = true;
                    }
                }
            }
        }
        paso++;
    }

    cout << dist[finF][finC] << endl;
    return 0;
}
