#include <iostream>
using namespace std;

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    int numeroRestante = numeroIngresado;
    long long numeroInvertido = 0;
    while (numeroRestante > 0) {
        numeroInvertido = numeroInvertido * 10 + numeroRestante % 10;
        numeroRestante /= 10;
    }
    if (numeroIngresado >= 0 && numeroInvertido == numeroIngresado) {
        cout << "es capicua" << endl;
    } else {
        cout << "no es capicua" << endl;
    }
    return 0;
}
