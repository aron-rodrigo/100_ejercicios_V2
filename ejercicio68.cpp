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

int main() {
    try {
        int matriz[MAXIMO][MAXIMO], filas, columnas;
        leerDimensiones(filas, columnas);
        leerMatriz(matriz, filas, columnas);
        if (filas != columnas) {
            throw runtime_error("la matriz debe ser cuadrada");
        }
        bool cumpleCondicion = true;
        for (int i = 0; i < filas; i++) {
            for (int j = 0; j < columnas; j++) {
                if (matriz[i][j] != (i == j ? 1 : 0)) cumpleCondicion = false;
            }
        }
        cout << (cumpleCondicion ? "es identidad" : "no es identidad") << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
