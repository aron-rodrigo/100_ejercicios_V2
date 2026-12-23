#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double primerLado, segundoLado, tercerLado;
    cout << "lado 1: ";
    cin >> primerLado;
    cout << "lado 2: ";
    cin >> segundoLado;
    cout << "lado 3: ";
    cin >> tercerLado;
    try {
        if (primerLado <= 0 || segundoLado <= 0 || tercerLado <= 0) {
            throw runtime_error("los lados deben ser positivos");
        }
        if (primerLado + segundoLado <= tercerLado || primerLado + tercerLado <= segundoLado ||
            segundoLado + tercerLado <= primerLado) {
            throw runtime_error("los lados no forman un triangulo");
        }
        if (primerLado == segundoLado && segundoLado == tercerLado) {
            cout << "equilatero" << endl;
        } else if (primerLado == segundoLado || primerLado == tercerLado || segundoLado == tercerLado) {
            cout << "isosceles" << endl;
        } else {
            cout << "escaleno" << endl;
        }
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
