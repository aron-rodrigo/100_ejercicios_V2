#include <iostream>
using namespace std;

int main() {
    int primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    int numeroTemporal = primerNumero;
    primerNumero = segundoNumero;
    segundoNumero = numeroTemporal;
    cout << "primer numero: " << primerNumero << endl;
    cout << "segundo numero: " << segundoNumero << endl;
    return 0;
}
