#include <iostream>
using namespace std;

int main() {
    long long numeroRestante;
    cout << "numero: ";
    cin >> numeroRestante;
    int cantidadDigitos = 0;
    do {
        cantidadDigitos++;
        numeroRestante /= 10;
    } while (numeroRestante != 0);
    cout << "cantidad de digitos: " << cantidadDigitos << endl;
    return 0;
}
