#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int notaFinal;
    cout << "nota: ";
    cin >> notaFinal;
    try {
        if (notaFinal < 0 || notaFinal > 20) {
            throw runtime_error("la nota debe estar entre 0 y 20");
        }
        if (notaFinal <= 10) {
            cout << "desaprobado" << endl;
        } else if (notaFinal <= 13) {
            cout << "regular" << endl;
        } else if (notaFinal <= 17) {
            cout << "bueno" << endl;
        } else {
            cout << "excelente" << endl;
        }
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
