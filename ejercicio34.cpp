#include <iostream>
using namespace std;

bool esPrimo(int numeroEvaluado) {
    if (numeroEvaluado < 2) return false;
    for (int i = 2; i <= numeroEvaluado / i; i++) {
        if (numeroEvaluado % i == 0) return false;
    }
    return true;
}

int main() {
    int limiteSuperior;
    cout << "limite: ";
    cin >> limiteSuperior;
    for (int i = 3; i <= limiteSuperior - 2; i++) {
        if (esPrimo(i) && esPrimo(i + 2)) {
            cout << "(" << i << ", " << i + 2 << ")" << endl;
        }
    }
    return 0;
}
