#include <iostream>
#include <stdexcept>
using namespace std;

int calcularFibonacci(int posicion) {
    if (posicion <= 1) return posicion; // casos base
    return calcularFibonacci(posicion - 1) + calcularFibonacci(posicion - 2);
}

int main() {
    int posicionTermino;
    cout << "termino N: ";
    cin >> posicionTermino;
    try {
        if (posicionTermino < 0 || posicionTermino > 40) {
            throw runtime_error("N debe estar entre 0 y 40");
        }
        cout << "fibonacci: " << calcularFibonacci(posicionTermino) << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
