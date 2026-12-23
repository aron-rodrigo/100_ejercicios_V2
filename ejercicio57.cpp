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
        int cantidadUnicos = 0;
        for (int i = 0; i < cantidadElementos; i++) {
            bool estaRepetido = false;
            for (int j = 0; j < cantidadUnicos; j++) {
                if (numeros[j] == numeros[i]) estaRepetido = true;
            }
            if (!estaRepetido) numeros[cantidadUnicos++] = numeros[i];
        }
        cout << "sin duplicados: ";
        mostrarArreglo(numeros, cantidadUnicos);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
