#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int filas, columnas;
    cout << "filas: ";
    cin >> filas;
    cout << "columnas: ";
    cin >> columnas;
    try {
        if (filas < 1 || filas > 100 || columnas < 1 || columnas > 100) {
            throw runtime_error("las dimensiones deben estar entre 1 y 100");
        }
        int** matriz = new int*[filas];
        for (int i = 0; i < filas; i++) {
            matriz[i] = new int[columnas];
            for (int j = 0; j < columnas; j++) {
                cout << "elemento [" << i << "][" << j << "]: ";
                cin >> matriz[i][j];
            }
        }
        for (int i = 0; i < filas; i++) {
            for (int j = 0; j < columnas; j++) {
                cout << matriz[i][j] << " ";
            }
            cout << endl;
        }
        for (int i = 0; i < filas; i++) {
            delete[] matriz[i];
        }
        delete[] matriz;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
