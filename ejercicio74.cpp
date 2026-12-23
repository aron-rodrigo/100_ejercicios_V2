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

void ordenarInsercion(int numeros[], int cantidadElementos) {
    for (int i = 1; i < cantidadElementos; i++) {
        int valorActual = numeros[i];
        int j = i - 1;
        while (j >= 0 && numeros[j] > valorActual) {
            numeros[j + 1] = numeros[j];
            j--;
        }
        numeros[j + 1] = valorActual;
    }
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        ordenarInsercion(numeros, cantidadElementos);
        cout << "ordenado: ";
        mostrarArreglo(numeros, cantidadElementos);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
