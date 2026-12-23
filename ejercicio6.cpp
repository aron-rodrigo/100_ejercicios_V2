#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double baseTriangulo, alturaTriangulo;
    cout << "base: ";
    cin >> baseTriangulo;
    cout << "altura: ";
    cin >> alturaTriangulo;
    try {
        if (baseTriangulo <= 0 || alturaTriangulo <= 0) {
            throw runtime_error("la base y la altura deben ser positivas");
        }
        cout << "area del triangulo: " << baseTriangulo * alturaTriangulo / 2 << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
