#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double primerNumero, segundoNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    cout << "suma: " << primerNumero + segundoNumero << endl;
    cout << "resta: " << primerNumero - segundoNumero << endl;
    cout << "multiplicacion: " << primerNumero * segundoNumero << endl;
    try {
        if (segundoNumero == 0) {
            throw runtime_error("no se puede dividir entre cero");
        }
        cout << "division: " << primerNumero / segundoNumero << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
