#include <iostream>
using namespace std;

int sumarNumeros(int primerNumero, int segundoNumero) {
    return primerNumero + segundoNumero;
}

int main() {
    int primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    cout << "la suma es: " << sumarNumeros(primerNumero, segundoNumero) << endl;
    return 0;
}
