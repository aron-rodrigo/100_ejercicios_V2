#include <iostream>
#include <stdexcept>
using namespace std;

struct Nodo {
    int valor;
    Nodo* siguiente;
};

void insertarNodo(Nodo*& cabeza, int valorNuevo) {
    Nodo* nodoNuevo = new Nodo{valorNuevo, nullptr};
    if (cabeza == nullptr) {
        cabeza = nodoNuevo;
        return;
    }
    Nodo* nodoActual = cabeza;
    while (nodoActual->siguiente != nullptr) {
        nodoActual = nodoActual->siguiente;
    }
    nodoActual->siguiente = nodoNuevo;
}

void eliminarNodo(Nodo*& cabeza, int valorBuscado) {
    Nodo** enlace = &cabeza;
    while (*enlace != nullptr && (*enlace)->valor != valorBuscado) {
        enlace = &(*enlace)->siguiente;
    }
    if (*enlace == nullptr) {
        throw runtime_error("el valor no esta en la lista");
    }
    Nodo* nodoEliminado = *enlace;
    *enlace = nodoEliminado->siguiente;
    delete nodoEliminado;
}

void recorrerLista(const Nodo* nodoActual) {
    cout << "lista: ";
    while (nodoActual != nullptr) {
        cout << nodoActual->valor << " ";
        nodoActual = nodoActual->siguiente;
    }
    cout << endl;
}

int main() {
    Nodo* cabeza = nullptr;
    int opcion, valorIngresado;
    do {
        cout << "1 insertar, 2 eliminar, 3 recorrer, 0 salir: ";
        if (!(cin >> opcion)) break;
        try {
            if (opcion == 1) {
                cout << "valor: ";
                cin >> valorIngresado;
                insertarNodo(cabeza, valorIngresado);
            } else if (opcion == 2) {
                cout << "valor: ";
                cin >> valorIngresado;
                eliminarNodo(cabeza, valorIngresado);
            } else if (opcion == 3) {
                recorrerLista(cabeza);
            } else if (opcion != 0) {
                throw runtime_error("opcion no valida");
            }
        }
        catch (const runtime_error& error) {
            cout << "Error: " << error.what() << endl;
        }
    } while (opcion != 0);

    while (cabeza != nullptr) {
        Nodo* nodoEliminado = cabeza;
        cabeza = cabeza->siguiente;
        delete nodoEliminado;
    }
    return 0;
}
