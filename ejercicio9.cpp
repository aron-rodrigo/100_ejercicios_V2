#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int numeroIngresado;
    cout << "numero: ";
    cin >> numeroIngresado;
    cout << "ultimo digito: " << abs(numeroIngresado % 10) << endl;
    return 0;
}
