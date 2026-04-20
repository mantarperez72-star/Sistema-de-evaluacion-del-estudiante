#include <iostream>
#include <string>
#include <vector>
using namespace std;

double calcularPromedio(const vector<double>& notas) {
    double suma = 0;
    for (double nota : notas) {
        suma += nota;
    }
    return suma / notas.size();
}

string determinarEstado(double promedio) {
    if (promedio >= 61) {
        return "Aprobado";
    } else {
        return "Reprobado";
    }
}

string determinarCategoria(double promedio) {
    if (promedio >= 85 && promedio <= 100) {
        return "Excelente";
    } else if (promedio >= 70 && promedio <= 84) {
        return "Bueno";
    } else if (promedio >= 61 && promedio <= 69) {
        return "Regular";
    } else {
        return "Deficiente";
    }
}


void mostrarResultado(const string& nombre, const string& curso, double promedio, const string& estado, const string& categoria) {
    cout << "\n----- RESULTADO FINAL -----\n";
    cout << "Nombre: " << nombre << endl;
    cout << "Curso: " << curso << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Estado: " << estado << endl;
    cout << "Categoria: " << categoria << endl;
}

int main() {
    string nombre, curso;
    int cantidadNotas;

    cout << "Ingrese el nombre del estudiante: ";
    getline(cin, nombre);

    cout << "Ingrese el curso: ";
    getline(cin, curso);

    cout << "Ingrese la cantidad de notas: ";
    cin >> cantidadNotas;

    vector<double> notas(cantidadNotas);
    for (int i = 0; i < cantidadNotas; i++) {
        cout << "Ingrese la nota " << i + 1 << ": ";
        cin >> notas[i];
    }

    double promedio = calcularPromedio(notas);
    string estado = determinarEstado(promedio);
    string categoria = determinarCategoria(promedio);

    mostrarResultado(nombre, curso, promedio, estado, categoria);

    return 0;
}
