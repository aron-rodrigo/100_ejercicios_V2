#include <iostream>
using namespace std;

int main() {
    int primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    primerNumero = primerNumero + segundoNumero;
    segundoNumero = primerNumero - segundoNumero;
    primerNumero = primerNumero - segundoNumero;
    cout << "primer numero: " << primerNumero << endl;
    cout << "segundo numero: " << segundoNumero << endl;
    return 0;
}
