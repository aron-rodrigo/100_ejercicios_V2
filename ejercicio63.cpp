#include <iostream>
#include <stdexcept>
using namespace std;

const int MAXIMO = 10;

void leerDimensiones(int& filas, int& columnas) {
    cout << "filas: ";
    cin >> filas;
    cout << "columnas: ";
    cin >> columnas;
    if (filas < 1 || filas > MAXIMO || columnas < 1 || columnas > MAXIMO) {
        throw runtime_error("las dimensiones deben estar entre 1 y 10");
    }
}

void leerMatriz(int matriz[][MAXIMO], int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << "elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
}

void mostrarMatriz(const int matriz[][MAXIMO], int filas, int columnas) {
    for (int i = 0; i < filas; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << matriz[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    try {
        int primeraMatriz[MAXIMO][MAXIMO], segundaMatriz[MAXIMO][MAXIMO], matrizResultado[MAXIMO][MAXIMO];
        int filas, columnas;
        leerDimensiones(filas, columnas);
        cout << "primera matriz" << endl;
        leerMatriz(primeraMatriz, filas, columnas);
        cout << "segunda matriz" << endl;
        leerMatriz(segundaMatriz, filas, columnas);
        for (int i = 0; i < filas; i++) {
            for (int j = 0; j < columnas; j++) {
                matrizResultado[i][j] = primeraMatriz[i][j] - segundaMatriz[i][j];
            }
        }
        cout << "resta:" << endl;
        mostrarMatriz(matrizResultado, filas, columnas);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
