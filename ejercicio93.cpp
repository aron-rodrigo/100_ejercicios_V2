#include <iostream>
using namespace std;

void intercambiar(int* primerPuntero, int* segundoPuntero) {
    int numeroTemporal = *primerPuntero;
    *primerPuntero = *segundoPuntero;
    *segundoPuntero = numeroTemporal;
}

int main() {
    int primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    intercambiar(&primerNumero, &segundoNumero);
    cout << "primer numero: " << primerNumero << endl;
    cout << "segundo numero: " << segundoNumero << endl;
    return 0;
}
