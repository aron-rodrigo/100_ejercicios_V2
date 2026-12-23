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

void agregarSinRepetir(int arregloUnion[], int& cantidadUnion, int numeroNuevo) {
    for (int i = 0; i < cantidadUnion; i++) {
        if (arregloUnion[i] == numeroNuevo) return;
    }
    arregloUnion[cantidadUnion++] = numeroNuevo;
}

int main() {
    try {
        int primerArreglo[CAPACIDAD], segundoArreglo[CAPACIDAD], arregloUnion[2 * CAPACIDAD];
        int primeraCantidad, segundaCantidad, cantidadUnion = 0;
        cout << "primer arreglo" << endl;
        leerArreglo(primerArreglo, primeraCantidad);
        cout << "segundo arreglo" << endl;
        leerArreglo(segundoArreglo, segundaCantidad);
        for (int i = 0; i < primeraCantidad; i++) {
            agregarSinRepetir(arregloUnion, cantidadUnion, primerArreglo[i]);
        }
        for (int i = 0; i < segundaCantidad; i++) {
            agregarSinRepetir(arregloUnion, cantidadUnion, segundoArreglo[i]);
        }
        cout << "union: ";
        mostrarArreglo(arregloUnion, cantidadUnion);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
