#include <iostream>
using namespace std;

int main() {
    int numeroTabla;
    cout << "numero: ";
    cin >> numeroTabla;
    for (int i = 1; i <= 12; i++) {
        cout << numeroTabla << " x " << i << " = " << numeroTabla * i << endl;
    }
    return 0;
}
