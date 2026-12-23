#include <iostream>
using namespace std;

int main() {
    double primerNumero, segundoNumero, tercerNumero;
    cout << "primer numero: ";
    cin >> primerNumero;
    cout << "segundo numero: ";
    cin >> segundoNumero;
    cout << "tercer numero: ";
    cin >> tercerNumero;
    double numeroMayor = primerNumero;
    if (segundoNumero > numeroMayor) {
        numeroMayor = segundoNumero;
    }
    if (tercerNumero > numeroMayor) {
        numeroMayor = tercerNumero;
    }
    cout << "el mayor es: " << numeroMayor << endl;
    return 0;
}
