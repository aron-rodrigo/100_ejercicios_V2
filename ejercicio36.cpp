#include <iostream>
using namespace std;

int sumarDivisoresPropios(int numeroEvaluado) {
    int sumaDivisores = 0;
    for (int i = 1; i <= numeroEvaluado / 2; i++) {
        if (numeroEvaluado % i == 0) sumaDivisores += i;
    }
    return sumaDivisores;
}

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    if (numeroIngresado > 1 && sumarDivisoresPropios(numeroIngresado) == numeroIngresado) {
        cout << "es perfecto" << endl;
    } else {
        cout << "no es perfecto" << endl;
    }
    return 0;
}
