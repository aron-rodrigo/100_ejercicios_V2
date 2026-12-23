#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int dividendo, divisor;
    cout << "dividendo: ";
    cin >> dividendo;
    cout << "divisor: ";
    cin >> divisor;
    try {
        if (divisor == 0) {
            throw runtime_error("el divisor no puede ser cero");
        }
        cout << "cociente: " << dividendo / divisor << endl;
        cout << "residuo: " << dividendo % divisor << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
