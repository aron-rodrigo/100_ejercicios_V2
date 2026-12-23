#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int numeroRestante, sumaDigitos = 0;
    cout << "numero: ";
    cin >> numeroRestante;
    while (numeroRestante != 0) {
        sumaDigitos += abs(numeroRestante % 10);
        numeroRestante /= 10;
    }
    cout << "suma de digitos: " << sumaDigitos << endl;
    return 0;
}
