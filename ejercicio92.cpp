#include <iostream>
using namespace std;

void modificarValor(int* punteroNumero, int nuevoValor) {
    *punteroNumero = nuevoValor;
}

int main() {
    int numeroOriginal, nuevoValor;
    cout << "valor inicial: ";
    cin >> numeroOriginal;
    cout << "nuevo valor: ";
    cin >> nuevoValor;
    modificarValor(&numeroOriginal, nuevoValor);
    cout << "valor modificado: " << numeroOriginal << endl;
    return 0;
}
