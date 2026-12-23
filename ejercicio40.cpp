#include <iostream>
using namespace std;

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    int cantidadDigitos = 0;
    for (int restante = numeroIngresado; restante > 0; restante /= 10) {
        cantidadDigitos++;
    }
    long long sumaPotencias = 0;
    for (int restante = numeroIngresado; restante > 0; restante /= 10) {
        long long potencia = 1;
        for (int i = 0; i < cantidadDigitos; i++) {
            potencia *= restante % 10;
        }
        sumaPotencias += potencia;
    }
    if (numeroIngresado >= 0 && sumaPotencias == numeroIngresado) {
        cout << "es numero de Armstrong" << endl;
    } else {
        cout << "no es numero de Armstrong" << endl;
    }
    return 0;
}
