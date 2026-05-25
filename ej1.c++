#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Alumno {

public:

    string nombre;
    float calificacion;

    Alumno(string n, float c) {
        nombre = n;
        calificacion = c;
    }

    bool aprobado() {
        return calificacion >= 6;
    }
};

int main() {

    vector<Alumno> alumnos;

    alumnos.push_back(Alumno("Ana", 8));
    alumnos.push_back(Alumno("Luis", 5));
    alumnos.push_back(Alumno("Sofia", 9));

    for (int i = 0; i < alumnos.size(); i++) {

        if (alumnos[i].aprobado()) {

            cout << alumnos[i].nombre << " "
                 << alumnos[i].calificacion
                 << " Aprobado" << endl;
        }

        else {

            cout << alumnos[i].nombre << " "
                 << alumnos[i].calificacion
                 << " Reprobado" << endl;
        }
    }

    return 0;
}
