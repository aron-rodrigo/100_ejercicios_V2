#include <iostream>
#include <stdexcept>
#include <cstdlib>
using namespace std;

int calcularMcd(int primerNumero, int segundoNumero) {
    if (segundoNumero == 0) return abs(primerNumero); // caso base
    return calcularMcd(segundoNumero, primerNumero % segundoNumero);
}

int main() {
    int primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    try {
        if (primerNumero == 0 && segundoNumero == 0) {
            throw runtime_error("el MCD de 0 y 0 no esta definido");
        }
        cout << "MCD: " << calcularMcd(primerNumero, segundoNumero) << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
