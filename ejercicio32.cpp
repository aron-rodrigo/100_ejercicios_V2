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
    int valorInicial, valorFinal;
    cout << "valor inicial: ";
    cin >> valorInicial;
    cout << "valor final: ";
    cin >> valorFinal;
    if (valorInicial > valorFinal) {
        int valorTemporal = valorInicial;
        valorInicial = valorFinal;
        valorFinal = valorTemporal;
    }
    for (int i = valorInicial; i <= valorFinal; i++) {
        if (esPrimo(i)) cout << i << " ";
    }
    cout << endl;
    return 0;
}
