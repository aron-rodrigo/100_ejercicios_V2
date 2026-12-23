#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int anioIngresado;
    cout << "anio: ";
    cin >> anioIngresado;
    try {
        if (anioIngresado < 1582) {
            throw runtime_error("el calendario gregoriano inicia en 1582");
        }
        if ((anioIngresado % 4 == 0 && anioIngresado % 100 != 0) || anioIngresado % 400 == 0) {
            cout << "es bisiesto" << endl;
        } else {
            cout << "no es bisiesto" << endl;
        }
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
