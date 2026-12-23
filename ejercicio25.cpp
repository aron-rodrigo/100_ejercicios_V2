#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    try {
        if (numeroIngresado < 0 || numeroIngresado > 20) {
            throw runtime_error("el numero debe estar entre 0 y 20");
        }
        unsigned long long factorial = 1;
        for (int i = 2; i <= numeroIngresado; i++) {
            factorial *= i;
        }
        cout << "factorial: " << factorial << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
