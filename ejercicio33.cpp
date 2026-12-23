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
    int limiteSuperior, cantidadPrimos = 0;
    cout << "N: ";
    cin >> limiteSuperior;
    for (int i = 2; i <= limiteSuperior; i++) {
        if (esPrimo(i)) cantidadPrimos++;
    }
    cout << "cantidad de primos: " << cantidadPrimos << endl;
    return 0;
}
