#include <iostream>
#include <map>
#include <string>

using namespace std;

class Producto {
public:
    string nombre;
    float precio;

    Producto() {}

    Producto(string n, float p) {
        nombre = n;
        precio = p;
    }
};

int main() {

    map<string, Producto> productos;

    productos["A001"] = Producto("Lapiz", 50);
    productos["A002"] = Producto("Cuaderno", 35);
    productos["A003"] = Producto("Pluma", 12);

    string codigo;

    cout << "Codigo a buscar: ";
    cin >> codigo;

    if (productos.find(codigo) != productos.end()) {

        const Producto& p = productos[codigo];

        cout << "Producto: " << p.nombre << endl;
        cout << "Precio $" << p.precio << endl;
    }
    else {
        cout << "Codigo no encontrado" << endl;
    }

    return 0;
}
