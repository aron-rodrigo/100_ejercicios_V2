#include <iostream>
#include <string>
using namespace std;

string invertirCadena(const string& cadenaTexto) {
    if (cadenaTexto.length() <= 1) return cadenaTexto; // caso base
    return invertirCadena(cadenaTexto.substr(1)) + cadenaTexto[0];
}

int main() {
    string textoIngresado;
    cout << "texto: ";
    getline(cin, textoIngresado);
    cout << "invertido: " << invertirCadena(textoIngresado) << endl;
    return 0;
}
