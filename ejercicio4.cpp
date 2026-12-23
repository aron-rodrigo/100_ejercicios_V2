#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double notaIngresada, sumaNotas = 0;
    try {
        for (int i = 1; i <= 4; i++) {
            cout << "nota " << i << ": ";
            cin >> notaIngresada;
            if (notaIngresada < 0 || notaIngresada > 20) {
                throw runtime_error("las notas deben estar entre 0 y 20");
            }
            sumaNotas += notaIngresada;
        }
        cout << "promedio final: " << sumaNotas / 4 << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
