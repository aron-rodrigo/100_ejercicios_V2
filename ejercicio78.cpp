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

int contarBurbuja(int numeros[], int cantidadElementos) {
    int comparaciones = 0;
    for (int i = 0; i < cantidadElementos - 1; i++) {
        for (int j = 0; j < cantidadElementos - 1 - i; j++) {
            comparaciones++;
            if (numeros[j] > numeros[j + 1]) intercambiar(numeros[j], numeros[j + 1]);
        }
    }
    return comparaciones;
}

int contarSeleccion(int numeros[], int cantidadElementos) {
    int comparaciones = 0;
    for (int i = 0; i < cantidadElementos - 1; i++) {
        int posicionMenor = i;
        for (int j = i + 1; j < cantidadElementos; j++) {
            comparaciones++;
            if (numeros[j] < numeros[posicionMenor]) posicionMenor = j;
        }
        intercambiar(numeros[i], numeros[posicionMenor]);
    }
    return comparaciones;
}

int contarInsercion(int numeros[], int cantidadElementos) {
    int comparaciones = 0;
    for (int i = 1; i < cantidadElementos; i++) {
        for (int j = i; j > 0; j--) {
            comparaciones++;
            if (numeros[j - 1] <= numeros[j]) break;
            intercambiar(numeros[j - 1], numeros[j]);
        }
    }
    return comparaciones;
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        int copiaSeleccion[CAPACIDAD], copiaInsercion[CAPACIDAD];
        for (int i = 0; i < cantidadElementos; i++) {
            copiaSeleccion[i] = numeros[i];
            copiaInsercion[i] = numeros[i];
        }
        cout << "bubble sort: " << contarBurbuja(numeros, cantidadElementos) << " comparaciones" << endl;
        cout << "selection sort: " << contarSeleccion(copiaSeleccion, cantidadElementos) << " comparaciones" << endl;
        cout << "insertion sort: " << contarInsercion(copiaInsercion, cantidadElementos) << " comparaciones" << endl;
        cout << "ordenado: ";
        mostrarArreglo(numeros, cantidadElementos);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
