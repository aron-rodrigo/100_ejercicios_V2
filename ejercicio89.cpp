#include <iostream>
#include <stdexcept>
using namespace std;

const int CAPACIDAD = 100;

const int MAXIMO = 10;

void leerMatriz(int matriz[][MAXIMO], int& filas, int& columnas) {
    cout << "filas: ";
    cin >> filas;
    cout << "columnas: ";
    cin >> columnas;
    if (filas < 1 || filas > MAXIMO || columnas < 1 || columnas > MAXIMO) {
        throw runtime_error("las dimensiones deben estar entre 1 y 10");
    }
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
        leerMatriz(matriz, filas, columnas);
        for (int i = 0; i < filas; i++) {
            for (int j = 0; j < columnas; j++) {
                if ((i > 0 && matriz[i][j] < matriz[i - 1][j]) || (j > 0 && matriz[i][j] < matriz[i][j - 1])) {
                    throw runtime_error("filas y columnas deben estar en orden ascendente");
                }
            }
        }
        int valorBuscado;
        cout << "valor a buscar: ";
        cin >> valorBuscado;
        int fila = 0, columna = columnas - 1;
        while (fila < filas && columna >= 0 && matriz[fila][columna] != valorBuscado) {
            if (matriz[fila][columna] > valorBuscado) columna--;
            else fila++;
        }
        if (fila < filas && columna >= 0) {
            cout << "encontrado en fila " << fila << ", columna " << columna << endl;
        } else {
            cout << "no encontrado" << endl;
        }
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
