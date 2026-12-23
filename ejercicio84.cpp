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

int buscarRecursiva(const int numeros[], int inicio, int fin, int valorBuscado) {
    if (inicio > fin) return -1; // caso base
    int mitad = (inicio + fin) / 2;
    if (numeros[mitad] == valorBuscado) return mitad;
    if (numeros[mitad] < valorBuscado) return buscarRecursiva(numeros, mitad + 1, fin, valorBuscado);
    return buscarRecursiva(numeros, inicio, mitad - 1, valorBuscado);
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        verificarOrden(numeros, cantidadElementos);
        int valorBuscado;
        cout << "valor a buscar: ";
        cin >> valorBuscado;
        int posicionEncontrada = buscarRecursiva(numeros, 0, cantidadElementos - 1, valorBuscado);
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
