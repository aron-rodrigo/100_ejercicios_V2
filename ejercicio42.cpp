#include <iostream>
using namespace std;

bool esPar(int numeroEvaluado) {
    return numeroEvaluado % 2 == 0;
}

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    cout << (esPar(numeroIngresado) ? "es par" : "es impar") << endl;
    return 0;
}
