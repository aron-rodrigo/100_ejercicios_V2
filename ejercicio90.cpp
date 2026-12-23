#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

const int CAPACIDAD = 100;

struct Estudiante {
    int codigo;
    string nombre;
    string apellido;
    double nota;
};

void leerEstudiantes(Estudiante estudiantes[], int& cantidadEstudiantes) {
    cout << "cantidad de estudiantes: ";
    cin >> cantidadEstudiantes;
    if (cantidadEstudiantes < 1 || cantidadEstudiantes > CAPACIDAD) {
        throw runtime_error("la cantidad debe estar entre 1 y 100");
    }
    for (int i = 0; i < cantidadEstudiantes; i++) {
        cout << "codigo: ";
        cin >> estudiantes[i].codigo;
        cout << "nombre: ";
        cin >> estudiantes[i].nombre;
        cout << "apellido: ";
        cin >> estudiantes[i].apellido;
        cout << "nota: ";
        cin >> estudiantes[i].nota;
        if (estudiantes[i].nota < 0 || estudiantes[i].nota > 20) {
            throw runtime_error("la nota debe estar entre 0 y 20");
        }
    }
}

void mostrarEstudiante(const Estudiante& estudiante) {
    cout << estudiante.codigo << " " << estudiante.nombre << " " << estudiante.apellido << " " << estudiante.nota << endl;
}

int main() {
    try {
        Estudiante estudiantes[CAPACIDAD];
        int cantidadEstudiantes;
        leerEstudiantes(estudiantes, cantidadEstudiantes);
        int opcion, codigoBuscado = 0;
        string nombreBuscado;
        double notaBuscada = 0;
        cout << "buscar por (1 codigo, 2 nombre, 3 nota): ";
        cin >> opcion;
        switch (opcion) {
            case 1:
                cout << "codigo: ";
                cin >> codigoBuscado;
                break;
            case 2:
                cout << "nombre: ";
                cin >> nombreBuscado;
                break;
            case 3:
                cout << "nota: ";
                cin >> notaBuscada;
                break;
            default:
                throw runtime_error("opcion no valida");
        }
        bool encontrado = false;
        for (int i = 0; i < cantidadEstudiantes; i++) {
            if ((opcion == 1 && estudiantes[i].codigo == codigoBuscado) ||
                (opcion == 2 && estudiantes[i].nombre == nombreBuscado) ||
                (opcion == 3 && estudiantes[i].nota == notaBuscada)) {
                mostrarEstudiante(estudiantes[i]);
                encontrado = true;
            }
        }
        if (!encontrado) cout << "no encontrado" << endl;
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
