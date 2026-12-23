#include <iostream>
#include <stdexcept>
using namespace std;

unsigned long long calcularFactorial(int numeroEvaluado) {
    if (numeroEvaluado <= 1) return 1; // caso base
    return numeroEvaluado * calcularFactorial(numeroEvaluado - 1);
}

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    try {
        if (numeroIngresado < 0 || numeroIngresado > 20) {
            throw runtime_error("el numero debe estar entre 0 y 20");
        }
        cout << "factorial: " << calcularFactorial(numeroIngresado) << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
