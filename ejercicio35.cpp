#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int numeroRestante;
    cout << "numero: ";
    cin >> numeroRestante;
    try {
        if (numeroRestante < 2) {
            throw runtime_error("el numero debe ser mayor que 1");
        }
        cout << "factores: ";
        for (int divisor = 2; divisor <= numeroRestante / divisor; divisor++) {
            while (numeroRestante % divisor == 0) {
                cout << divisor << " ";
                numeroRestante /= divisor;
            }
        }
        if (numeroRestante > 1) cout << numeroRestante;
        cout << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
