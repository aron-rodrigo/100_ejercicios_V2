#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double gradosCelsius;
    cout << "grados celsius: ";
    cin >> gradosCelsius;
    try {
        if (gradosCelsius < -273.15) {
            throw runtime_error("temperatura menor al cero absoluto");
        }
        cout << "fahrenheit: " << gradosCelsius * 9.0 / 5.0 + 32 << endl;
        cout << "kelvin: " << gradosCelsius + 273.15 << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
