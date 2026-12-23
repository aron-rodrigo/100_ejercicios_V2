#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int numeroSecreto = rand() % 100 + 1;
    int numeroIntento = 0;
    while (numeroIntento != numeroSecreto) {
        cout << "adivina (1-100): ";
        if (!(cin >> numeroIntento)) {
            return 0;
        }
        if (numeroIntento < numeroSecreto) {
            cout << "el numero es mayor" << endl;
        } else if (numeroIntento > numeroSecreto) {
            cout << "el numero es menor" << endl;
        }
    }
    cout << "adivinaste" << endl;
    return 0;
}
