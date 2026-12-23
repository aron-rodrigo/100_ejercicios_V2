#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

void registrarEstudiante(Estudiante*& estudiantes, int& cantidadEstudiantes) {
    Estudiante estudianteNuevo;
    cout << "codigo: ";
    cin >> estudianteNuevo.codigo;
    cout << "nombre: ";
    cin >> ws;
    getline(cin, estudianteNuevo.nombre);
    cout << "nota: ";
    cin >> estudianteNuevo.nota;
    if (estudianteNuevo.nota < 0 || estudianteNuevo.nota > 20) {
        throw runtime_error("la nota debe estar entre 0 y 20");
    }
    Estudiante* listaAmpliada = new Estudiante[cantidadEstudiantes + 1];
    for (int i = 0; i < cantidadEstudiantes; i++) {
        listaAmpliada[i] = estudiantes[i];
    }
    listaAmpliada[cantidadEstudiantes] = estudianteNuevo;
    delete[] estudiantes;
    estudiantes = listaAmpliada;
    cantidadEstudiantes++;
}

void mostrarEstudiantes(const Estudiante* estudiantes, int cantidadEstudiantes) {
    for (const Estudiante* puntero = estudiantes; puntero < estudiantes + cantidadEstudiantes; puntero++) {
        cout << puntero->codigo << " - " << puntero->nombre << " - " << puntero->nota << endl;
    }
}

int main() {
    Estudiante* estudiantes = nullptr;
    int cantidadEstudiantes = 0, opcion;
    do {
        cout << "1 registrar, 2 mostrar, 0 salir: ";
        if (!(cin >> opcion)) break;
        try {
            if (opcion == 1) {
                registrarEstudiante(estudiantes, cantidadEstudiantes);
            } else if (opcion == 2) {
                mostrarEstudiantes(estudiantes, cantidadEstudiantes);
            } else if (opcion != 0) {
                throw runtime_error("opcion no valida");
            }
        }
        catch (const runtime_error& error) {
            cout << "Error: " << error.what() << endl;
        }
    } while (opcion != 0);
    delete[] estudiantes;
    return 0;
}
