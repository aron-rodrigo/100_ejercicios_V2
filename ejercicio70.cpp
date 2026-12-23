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
        int primeraMatriz[MAXIMO][MAXIMO], segundaMatriz[MAXIMO][MAXIMO], matrizProducto[MAXIMO][MAXIMO];
        int primerasFilas, primerasColumnas, segundasFilas, segundasColumnas;
        cout << "primera matriz" << endl;
        leerDimensiones(primerasFilas, primerasColumnas);
        leerMatriz(primeraMatriz, primerasFilas, primerasColumnas);
        cout << "segunda matriz" << endl;
        leerDimensiones(segundasFilas, segundasColumnas);
        if (primerasColumnas != segundasFilas) {
            throw runtime_error("columnas de la primera deben igualar filas de la segunda");
        }
        leerMatriz(segundaMatriz, segundasFilas, segundasColumnas);
        for (int i = 0; i < primerasFilas; i++) {
            for (int j = 0; j < segundasColumnas; j++) {
                matrizProducto[i][j] = 0;
                for (int posicion = 0; posicion < primerasColumnas; posicion++) {
                    matrizProducto[i][j] += primeraMatriz[i][posicion] * segundaMatriz[posicion][j];
                }
            }
        }
        cout << "producto:" << endl;
        mostrarMatriz(matrizProducto, primerasFilas, segundasColumnas);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
