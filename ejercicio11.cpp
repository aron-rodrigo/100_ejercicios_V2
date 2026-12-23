#include <iostream>
using namespace std;

int main() {
    double numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    if (numeroIngresado > 0) {
        cout << "el numero es positivo" << endl;
    } else if (numeroIngresado < 0) {
        cout << "el numero es negativo" << endl;
    } else {
        cout << "el numero es cero" << endl;
    }
    return 0;
}
