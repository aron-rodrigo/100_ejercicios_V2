#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int cantidadTerminos;
    cout << "N: ";
    cin >> cantidadTerminos;
    try {
        if (cantidadTerminos < 1 || cantidadTerminos > 90) {
            throw runtime_error("N debe estar entre 1 y 90");
        }
        long long terminoActual = 0, terminoSiguiente = 1;
        for (int i = 0; i < cantidadTerminos; i++) {
            cout << terminoActual << " ";
            long long nuevoTermino = terminoActual + terminoSiguiente;
            terminoActual = terminoSiguiente;
            terminoSiguiente = nuevoTermino;
        }
        cout << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
