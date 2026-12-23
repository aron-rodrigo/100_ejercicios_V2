#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double importeCompra;
    cout << "importe: ";
    cin >> importeCompra;
    try {
        if (importeCompra <= 0) {
            throw runtime_error("el importe debe ser positivo");
        }
        double porcentajeDescuento = 0.05;
        if (importeCompra >= 500) {
            porcentajeDescuento = 0.15;
        } else if (importeCompra >= 200) {
            porcentajeDescuento = 0.10;
        }
        double montoDescuento = importeCompra * porcentajeDescuento;
        cout << "descuento: " << montoDescuento << endl;
        cout << "total a pagar: " << importeCompra - montoDescuento << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
