#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Alumno {
private:
    string nombre;
    int edad;
    int nota;
    string estado;

public:
    Alumno(string nom, int ed, int nt) {
        nombre = nom;
        edad = ed;
        nota = nt;
        actualizarEstado();
    }

    void actualizarEstado() {
        if (nota >= 7)
            estado = "Aprobado";
        else
            estado = "Desaprobado";
    }

    string getNombre() { return nombre; }
    int getEdad() { return edad; }
    int getNota() { return nota; }
    string getEstado() { return estado; }

    void mostrarDatos() {
        cout << "Nombre: " << nombre << " Edad: " << edad << " Nota: " << nota << " Estado: " << estado << endl;
    }
};

int buscarAlumno(vector<Alumno>& alumnos, string nombreBuscado) {
    for (int i = 0; i < alumnos.size(); i++) {
        if (alumnos[i].getNombre() == nombreBuscado)
            return i;
    }
    return -1;
}

int notaMax(vector<Alumno>& alumnos) {
    int max = alumnos[0].getNota();
    for (int i = 1; i < alumnos.size(); i++) {
        if (alumnos[i].getNota() > max)
            max = alumnos[i].getNota();
    }
    return max;
}

int notaMin(vector<Alumno>& alumnos) {
    int min = alumnos[0].getNota();
    for (int i = 1; i < alumnos.size(); i++) {
        if (alumnos[i].getNota() < min)
            min = alumnos[i].getNota();
    }
    return min;
}

double promedioGeneral(vector<Alumno>& alumnos) {
    double suma = 0;
    for (int i = 0; i < alumnos.size(); i++)
        suma += alumnos[i].getNota();
    return suma / alumnos.size();
}

int main() {
    vector<Alumno> alumnos;
    int cantidad;

    cout << "Cuantos alumnos desea cargar: ";
    cin >> cantidad;

    for (int i = 0; i < cantidad; i++) {
        string nombre;
        int edad;
        int nota;

        cout << "Nombre: ";
        cin >> nombre;

        cout << "Edad: ";
        cin >> edad;

        cout << "Nota: ";
        cin >> nota;

        alumnos.push_back(Alumno(nombre, edad, nota));
    }

    cout << endl << "Lista de alumnos:" << endl;
    for (int i = 0; i < alumnos.size(); i++) {
        alumnos[i].mostrarDatos();
    }

    cout << endl;

    string buscado;
    cout << "Buscar alumno por nombre: ";
    cin >> buscado;

    int pos = buscarAlumno(alumnos, buscado);
    if (pos >= 0) {
        alumnos[pos].mostrarDatos();
    } else {
        cout << "No se encontro el alumno." << endl;
    }

    cout << endl;

    cout << "Nota mas alta: " << notaMax(alumnos) << endl;
    cout << "Nota mas baja: " << notaMin(alumnos) << endl;
    cout << "Promedio general: " << promedioGeneral(alumnos) << endl;
}

