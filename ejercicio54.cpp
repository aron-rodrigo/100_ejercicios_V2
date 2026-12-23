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

int main() {
    try {
        int numeros[CAPACIDAD], cantidadElementos;
        leerArreglo(numeros, cantidadElementos);
        int numeroMayor = numeros[0], numeroMenor = numeros[0];
        for (int i = 1; i < cantidadElementos; i++) {
            if (numeros[i] > numeroMayor) numeroMayor = numeros[i];
            if (numeros[i] < numeroMenor) numeroMenor = numeros[i];
        }
        cout << "mayor: " << numeroMayor << endl;
        cout << "menor: " << numeroMenor << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
