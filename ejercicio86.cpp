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

int buscarBinaria(const int numeros[], int cantidadElementos, int valorBuscado) {
    int inicio = 0, fin = cantidadElementos - 1, posicionEncontrada = -1;
    while (inicio <= fin) {
        int mitad = (inicio + fin) / 2;
        if (numeros[mitad] == valorBuscado) {
            posicionEncontrada = mitad;
            inicio = mitad + 1;
        } else if (numeros[mitad] < valorBuscado) {
            inicio = mitad + 1;
        } else {
            fin = mitad - 1;
        }
    }
    return posicionEncontrada;
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        verificarOrden(numeros, cantidadElementos);
        int valorBuscado;
        cout << "valor a buscar: ";
        cin >> valorBuscado;
        int posicionEncontrada = buscarBinaria(numeros, cantidadElementos, valorBuscado);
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
