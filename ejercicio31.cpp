#include <iostream>
using namespace std;

bool esPrimo(int numeroEvaluado) {
    if (numeroEvaluado < 2) return false;
    for (int i = 2; i <= numeroEvaluado / i; i++) {
        if (numeroEvaluado % i == 0) return false;
    }
    return true;
}

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    cout << (esPrimo(numeroIngresado) ? "es primo" : "no es primo") << endl;
    return 0;
}
