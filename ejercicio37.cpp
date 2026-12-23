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
    int primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    if (primerNumero != segundoNumero && sumarDivisoresPropios(primerNumero) == segundoNumero &&
        sumarDivisoresPropios(segundoNumero) == primerNumero) {
        cout << "son amigos" << endl;
    } else {
        cout << "no son amigos" << endl;
    }
    return 0;
}
