#include <iostream>
#include <string>
using namespace std;

// Clase Libro con atributos privados
class Libro {
private:
    string titulo;
    string autor;
    bool disponible;

public:
    // Constructor: inicializa el título y el autor (el libro empieza disponible)
    Libro(string t, string a) {
        titulo = t;
        autor = a;
        disponible = true;
    }

    // Presta el libro si está disponible
    void prestar() {
        if (disponible) {
            disponible = false;
            cout << "Has prestado el libro \"" << titulo << "\"." << endl;
        } else {
            cout << "Lo sentimos, \"" << titulo << "\" ya está prestado." << endl;
        }
    }

    // Muestra la información del libro
    void mostrarInfo() {
        cout << "Título: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        cout << "Disponible: " << (disponible ? "Sí" : "No") << endl;
    }
};

int main() {
    // Dos objetos de tipo Libro
    Libro libro1("Cien años de soledad", "Gabriel García Márquez");
    Libro libro2("Don Quijote de la Mancha", "Miguel de Cervantes");

    cout << "=== Estado inicial ===" << endl;
    libro1.mostrarInfo();
    cout << endl;
    libro2.mostrarInfo();

    cout << "\n=== Prestando libro 1 ===" << endl;
    libro1.prestar();

    cout << "\n=== Intentando prestar libro 1 otra vez ===" << endl;
    libro1.prestar();

    cout << "\n=== Estado final ===" << endl;
    libro1.mostrarInfo();
    cout << endl;
    libro2.mostrarInfo();

    return 0;
}
