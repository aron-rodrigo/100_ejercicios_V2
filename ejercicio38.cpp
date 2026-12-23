#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    while (segundoNumero != 0) {
        int residuo = primerNumero % segundoNumero;
        primerNumero = segundoNumero;
        segundoNumero = residuo;
    }
    cout << "MCD: " << abs(primerNumero) << endl;
    return 0;
}
