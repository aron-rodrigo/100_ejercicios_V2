#include <iostream>
#include <stdexcept>
using namespace std;

const int CAPACIDAD = 100;

void leerArreglo(int numeros[], int& cantidadElementos) {
    cout << "cantidad de elementos: ";
    cin >> cantidadElementos;
    if (cantidadElementos < 1 || cantidadElementos > CAPACIDAD) {
        throw runtime_error("la cantidad debe estar entre 1 y 100");
    }
    for (int i = 0; i < cantidadElementos; i++) {
        cout << "elemento " << i + 1 << ": ";
        cin >> numeros[i];
    }
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        int positivos = 0, negativos = 0, ceros = 0;
        for (int i = 0; i < cantidadElementos; i++) {
            if (numeros[i] > 0) positivos++;
            else if (numeros[i] < 0) negativos++;
            else ceros++;
        }
        cout << "positivos: " << positivos << endl;
        cout << "negativos: " << negativos << endl;
        cout << "ceros: " << ceros << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
