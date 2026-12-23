#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double saldoDisponible = 1000, montoRetiro;
    cout << "saldo disponible: " << saldoDisponible << endl;
    cout << "monto a retirar: ";
    cin >> montoRetiro;
    try {
        if (montoRetiro <= 0) {
            throw runtime_error("el monto debe ser positivo");
        }
        if (montoRetiro > saldoDisponible) {
            throw runtime_error("saldo insuficiente");
        }
        saldoDisponible -= montoRetiro;
        cout << "nuevo saldo: " << saldoDisponible << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
