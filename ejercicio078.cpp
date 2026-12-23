/* 78. Comparacion de algoritmos
    Ordenar el mismo arreglo utilizando Bubble Sort, Selection Sort e Insertion Sort y comparar el numero de comparaciones.*/
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos: ";
    cin >> n;
    int orig[n], a[n], b[n], c[n];
    for (int i = 0; i < n; i++){
        cout << "Elemento " << i + 1 << ": ";
        cin >> orig[i];
        a[i] = orig[i];
        b[i] = orig[i];
        c[i] = orig[i];
    }

    int compBubble = 0;
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - 1 - i; j++){
            compBubble++;
            if (a[j] > a[j + 1]){
                int aux = a[j];
                a[j] = a[j + 1];
                a[j + 1] = aux;
            }
        }
    }

    int compSelection = 0;
    for (int i = 0; i < n - 1; i++){
        int minIdx = i;
        for (int j = i + 1; j < n; j++){
            compSelection++;
            if (b[j] < b[minIdx]){
                minIdx = j;
            }
        }
        int aux = b[i];
        b[i] = b[minIdx];
        b[minIdx] = aux;
    }

    int compInsertion = 0;
    for (int i = 1; i < n; i++){
        int clave = c[i];
        int j = i - 1;
        while (j >= 0){
            compInsertion++;
            if (c[j] > clave){
                c[j + 1] = c[j];
                j--;
            }
            else{
                break;
            }
        }
        c[j + 1] = clave;
    }

    cout << "Arreglo ordenado: ";
    for (int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "Comparaciones Bubble Sort: " << compBubble << endl;
    cout << "Comparaciones Selection Sort: " << compSelection << endl;
    cout << "Comparaciones Insertion Sort: " << compInsertion << endl;
    return 0;
}
