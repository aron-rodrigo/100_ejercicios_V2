#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double primerNumero, segundoNumero;
    char operacion;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "operacion (+ - * /): ";
    cin >> operacion;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    try {
        switch (operacion) {
            case '+':
                cout << "resultado: " << primerNumero + segundoNumero << endl;
                break;
            case '-':
                cout << "resultado: " << primerNumero - segundoNumero << endl;
                break;
            case '*':
                cout << "resultado: " << primerNumero * segundoNumero << endl;
                break;
            case '/':
                if (segundoNumero == 0) {
                    throw runtime_error("no se puede dividir entre cero");
                }
                cout << "resultado: " << primerNumero / segundoNumero << endl;
                break;
            default:
                throw runtime_error("operacion no valida");
        }
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
