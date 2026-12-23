#include <iostream>
using namespace std;

int main() {
    double primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    if (primerNumero > segundoNumero) {
        cout << "el mayor es: " << primerNumero << endl;
    } else if (segundoNumero > primerNumero) {
        cout << "el mayor es: " << segundoNumero << endl;
    } else {
        cout << "los numeros son iguales" << endl;
    }
    return 0;
}
