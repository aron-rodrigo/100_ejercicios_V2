#include <iostream>
#include <stdexcept>
using namespace std;

void resolverHanoi(int cantidadDiscos, char torreOrigen, char torreDestino, char torreAuxiliar) {
    if (cantidadDiscos == 1) {
        cout << "mover disco 1 de " << torreOrigen << " a " << torreDestino << endl;
        return; // caso base
    }
    resolverHanoi(cantidadDiscos - 1, torreOrigen, torreAuxiliar, torreDestino);
    cout << "mover disco " << cantidadDiscos << " de " << torreOrigen << " a " << torreDestino << endl;
    resolverHanoi(cantidadDiscos - 1, torreAuxiliar, torreDestino, torreOrigen);
}

int main() {
    int cantidadDiscos;
    cout << "cantidad de discos: ";
    cin >> cantidadDiscos;
    try {
        if (cantidadDiscos < 1 || cantidadDiscos > 20) {
            throw runtime_error("la cantidad debe estar entre 1 y 20");
        }
        resolverHanoi(cantidadDiscos, 'A', 'C', 'B');
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
