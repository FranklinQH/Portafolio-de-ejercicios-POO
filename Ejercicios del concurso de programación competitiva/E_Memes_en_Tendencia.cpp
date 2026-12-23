/* E. Memes en Tendencia
    Encontrar el identificador de meme mas frecuente; en caso de empate, elegir el menor.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int memes[n];
    for (int i = 0; i < n; i++){
        cin >> memes[i];
    }
    int mejorMeme = memes[0];
    int maxFrec = 0;
    for (int i = 0; i < n; i++){
        int contador = 0;
        for (int j = 0; j < n; j++){
            if (memes[i] == memes[j]){
                contador++;
            }
        }
        if (contador > maxFrec){
            maxFrec = contador;
            mejorMeme = memes[i];
        }
        else if (contador == maxFrec && memes[i] < mejorMeme){
            mejorMeme = memes[i];
        }
    }
    cout << mejorMeme << endl;
    return 0;
}
