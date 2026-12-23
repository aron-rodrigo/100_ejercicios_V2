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

void mostrarArreglo(const int numeros[], int cantidadElementos) {
    for (int i = 0; i < cantidadElementos; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        for (int i = 0; i < cantidadElementos; i++) {
            if (numeros[i] < 0 || numeros[i] > 20) {
                throw runtime_error("las calificaciones deben estar entre 0 y 20");
            }
        }
        for (int i = 0; i < cantidadElementos - 1; i++) {
            for (int j = 0; j < cantidadElementos - 1 - i; j++) {
                if (numeros[j] < numeros[j + 1]) {
                    int notaTemporal = numeros[j];
                    numeros[j] = numeros[j + 1];
                    numeros[j + 1] = notaTemporal;
                }
            }
        }
        cout << "mejores notas: ";
        mostrarArreglo(numeros, cantidadElementos < 10 ? cantidadElementos : 10);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
