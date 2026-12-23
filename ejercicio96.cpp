#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int cantidadElementos;
    cout << "cantidad de elementos: ";
    cin >> cantidadElementos;
    try {
        if (cantidadElementos < 1 || cantidadElementos > 1000) {
            throw runtime_error("la cantidad debe estar entre 1 y 1000");
        }
        int* numeros = new int[cantidadElementos];
        for (int* puntero = numeros; puntero < numeros + cantidadElementos; puntero++) {
            cout << "elemento: ";
            cin >> *puntero;
        }
        cout << "arreglo dinamico: ";
        for (int i = 0; i < cantidadElementos; i++) {
            cout << *(numeros + i) << " ";
        }
        cout << endl;
        delete[] numeros;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
