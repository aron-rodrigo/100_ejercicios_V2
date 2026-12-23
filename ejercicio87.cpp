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

void verificarOrden(const int numeros[], int cantidadElementos) {
    for (int i = 1; i < cantidadElementos; i++) {
        if (numeros[i] < numeros[i - 1]) {
            throw runtime_error("ingrese el arreglo en orden ascendente");
        }
    }
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        verificarOrden(numeros, cantidadElementos);
        if (cantidadElementos == CAPACIDAD) {
            throw runtime_error("el arreglo esta lleno");
        }
        int numeroNuevo;
        cout << "elemento nuevo: ";
        cin >> numeroNuevo;
        int i = cantidadElementos - 1;
        while (i >= 0 && numeros[i] > numeroNuevo) {
            numeros[i + 1] = numeros[i];
            i--;
        }
        numeros[i + 1] = numeroNuevo;
        cantidadElementos++;
        mostrarArreglo(numeros, cantidadElementos);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
