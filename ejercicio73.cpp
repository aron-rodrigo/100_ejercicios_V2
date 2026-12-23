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

void ordenarSeleccion(int numeros[], int cantidadElementos) {
    for (int i = 0; i < cantidadElementos - 1; i++) {
        int posicionMenor = i;
        for (int j = i + 1; j < cantidadElementos; j++) {
            if (numeros[j] < numeros[posicionMenor]) posicionMenor = j;
        }
        intercambiar(numeros[i], numeros[posicionMenor]);
    }
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        ordenarSeleccion(numeros, cantidadElementos);
        cout << "ordenado: ";
        mostrarArreglo(numeros, cantidadElementos);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
