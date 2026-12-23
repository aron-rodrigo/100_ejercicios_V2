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
        int valorBuscado;
        cout << "valor a buscar: ";
        cin >> valorBuscado;
        int posicionEncontrada = -1;
        for (int i = 0; i < cantidadElementos && posicionEncontrada == -1; i++) {
            if (numeros[i] == valorBuscado) posicionEncontrada = i;
        }
        if (posicionEncontrada == -1) {
            cout << "no encontrado" << endl;
        } else {
            cout << "encontrado en la posicion " << posicionEncontrada << endl;
        }
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
