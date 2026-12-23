#include <iostream>
#include <stdexcept>
using namespace std;

double calcularPotencia(double numeroBase, int exponente) {
    if (exponente == 0) return 1; // caso base
    if (exponente < 0) return 1 / calcularPotencia(numeroBase, -exponente);
    return numeroBase * calcularPotencia(numeroBase, exponente - 1);
}

int main() {
    double numeroBase;
    int exponente;
    cout << "base: ";
    cin >> numeroBase;
    cout << "exponente: ";
    cin >> exponente;
    try {
        if (exponente < -1000 || exponente > 1000) {
            throw runtime_error("el exponente debe estar entre -1000 y 1000");
        }
        if (numeroBase == 0 && exponente < 0) {
            throw runtime_error("cero no admite exponente negativo");
        }
        cout << "potencia: " << calcularPotencia(numeroBase, exponente) << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
