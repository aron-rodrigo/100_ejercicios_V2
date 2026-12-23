#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int cantidadNumeros;
    cout << "N: ";
    cin >> cantidadNumeros;
    try {
        if (cantidadNumeros < 1 || cantidadNumeros > 60000) {
            throw runtime_error("N debe estar entre 1 y 60000");
        }
        long long sumaTotal = 0;
        for (int i = 1; i <= cantidadNumeros; i++) {
            sumaTotal += i;
        }
        cout << "suma: " << sumaTotal << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
