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

void intercambiar(int& primerValor, int& segundoValor) {
    int valorTemporal = primerValor;
    primerValor = segundoValor;
    segundoValor = valorTemporal;
}

void ordenarRapido(int numeros[], int inicio, int fin) {
    if (inicio >= fin) return; // caso base
    int pivote = numeros[fin];
    int posicionMenor = inicio;
    for (int i = inicio; i < fin; i++) {
        if (numeros[i] < pivote) intercambiar(numeros[i], numeros[posicionMenor++]);
    }
    intercambiar(numeros[posicionMenor], numeros[fin]);
    ordenarRapido(numeros, inicio, posicionMenor - 1);
    ordenarRapido(numeros, posicionMenor + 1, fin);
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        ordenarRapido(numeros, 0, cantidadElementos - 1);
        cout << "ordenado: ";
        mostrarArreglo(numeros, cantidadElementos);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
