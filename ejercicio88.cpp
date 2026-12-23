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
        int valorBuscado;
        cout << "valor a buscar: ";
        cin >> valorBuscado;
        bool encontrado = false;
        for (int i = 0; i < filas; i++) {
            for (int j = 0; j < columnas; j++) {
                if (matriz[i][j] == valorBuscado) {
                    cout << "encontrado en fila " << i << ", columna " << j << endl;
                    encontrado = true;
                }
            }
        }
        if (!encontrado) cout << "no encontrado" << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
