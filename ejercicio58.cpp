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
        for (int i = 0; i < cantidadElementos; i++) {
            bool yaContado = false;
            for (int j = 0; j < i; j++) {
                if (numeros[j] == numeros[i]) yaContado = true;
            }
            if (yaContado) continue;
            int frecuencia = 0;
            for (int j = i; j < cantidadElementos; j++) {
                if (numeros[j] == numeros[i]) frecuencia++;
            }
            cout << numeros[i] << " aparece " << frecuencia << " veces" << endl;
        }
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
