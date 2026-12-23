#include <iostream>
#include <stdexcept>
using namespace std;

int sumarNaturales(int cantidadNumeros) {
    if (cantidadNumeros == 0) return 0; // caso base
    return cantidadNumeros + sumarNaturales(cantidadNumeros - 1);
}

int main() {
    int cantidadNumeros;
    cout << "N: ";
    cin >> cantidadNumeros;
    try {
        if (cantidadNumeros < 0 || cantidadNumeros > 10000) {
            throw runtime_error("N debe estar entre 0 y 10000");
        }
        cout << "la suma es: " << sumarNaturales(cantidadNumeros) << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
