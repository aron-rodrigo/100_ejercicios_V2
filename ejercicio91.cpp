#include <iostream>
using namespace std;

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    int* punteroNumero = &numeroIngresado;
    cout << "valor: " << *punteroNumero << endl;
    cout << "direccion: " << punteroNumero << endl;
    return 0;
}
