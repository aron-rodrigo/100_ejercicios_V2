#include <iostream>
using namespace std;

int main() {
    int numeroRestante;
    cout << "numero: ";
    cin >> numeroRestante;
    long long numeroInvertido = 0;
    while (numeroRestante != 0) {
        numeroInvertido = numeroInvertido * 10 + numeroRestante % 10;
        numeroRestante /= 10;
    }
    cout << "invertido: " << numeroInvertido << endl;
    return 0;
}
