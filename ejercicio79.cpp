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

bool vaAntes(const Estudiante& primero, const Estudiante& segundo) {
    if (primero.apellido != segundo.apellido) return primero.apellido < segundo.apellido;
    if (primero.nota != segundo.nota) return primero.nota > segundo.nota;
    return primero.codigo < segundo.codigo;
}

int main() {
    try {
        Estudiante estudiantes[CAPACIDAD];
        int cantidadEstudiantes;
        leerEstudiantes(estudiantes, cantidadEstudiantes);
        for (int i = 0; i < cantidadEstudiantes - 1; i++) {
            for (int j = 0; j < cantidadEstudiantes - 1 - i; j++) {
                if (vaAntes(estudiantes[j + 1], estudiantes[j])) {
                    Estudiante estudianteTemporal = estudiantes[j];
                    estudiantes[j] = estudiantes[j + 1];
                    estudiantes[j + 1] = estudianteTemporal;
                }
            }
        }
        for (int i = 0; i < cantidadEstudiantes; i++) {
            mostrarEstudiante(estudiantes[i]);
        }
    }
    catch (const runtime_error& error) {
        cout << "Error: " << error.what() << endl;
    }
    return 0;
}
