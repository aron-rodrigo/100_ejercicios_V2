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

void mezclar(int numeros[], int inicio, int mitad, int fin) {
    int mezcla[CAPACIDAD];
    int i = inicio, j = mitad + 1, posicion = 0;
    while (i <= mitad && j <= fin) {
        mezcla[posicion++] = (numeros[i] <= numeros[j]) ? numeros[i++] : numeros[j++];
    }
    while (i <= mitad) mezcla[posicion++] = numeros[i++];
    while (j <= fin) mezcla[posicion++] = numeros[j++];
    for (int k = 0; k < posicion; k++) {
        numeros[inicio + k] = mezcla[k];
    }
}

void ordenarMezcla(int numeros[], int inicio, int fin) {
    if (inicio >= fin) return; // caso base
    int mitad = (inicio + fin) / 2;
    ordenarMezcla(numeros, inicio, mitad);
    ordenarMezcla(numeros, mitad + 1, fin);
    mezclar(numeros, inicio, mitad, fin);
}

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        ordenarMezcla(numeros, 0, cantidadElementos - 1);
        cout << "ordenado: ";
        mostrarArreglo(numeros, cantidadElementos);
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
