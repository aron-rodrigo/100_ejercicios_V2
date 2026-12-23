#include <iostream>
using namespace std;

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
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}
