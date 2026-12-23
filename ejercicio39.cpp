#include <iostream>
#include <cstdlib>
using namespace std;

int calcularMcd(int primerNumero, int segundoNumero) {
    while (segundoNumero != 0) {
        int residuo = primerNumero % segundoNumero;
        primerNumero = segundoNumero;
        segundoNumero = residuo;
    }
    return abs(primerNumero);
}

int main() {
    int primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    long long minimoComun = 0;
    if (primerNumero != 0 && segundoNumero != 0) {
        minimoComun = llabs((long long)(primerNumero / calcularMcd(primerNumero, segundoNumero)) * segundoNumero);
    }
    cout << "MCM: " << minimoComun << endl;
    return 0;
}
