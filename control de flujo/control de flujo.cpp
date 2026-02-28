

#include <iostream>

int main()
{
    std::cout << "Hello World!\n";
}

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;

    cout << "Ingrese la cantidad de estudiantes: ";
    cin >> n;

    string nombre;
    double nota1, nota2, nota3, nota4, promedio;

    cout << "\n";
    cout << left << setw(20) << "Estudiante"
        << setw(10) << "Nota1"
        << setw(10) << "Nota2"
        << setw(10) << "Nota3"
        << setw(10) << "Nota4"
        << setw(12) << "Promedio"
        << setw(10) << "Estatus" << endl;

    cout << "--------------------------------------------------------------------------\n";

    for (int i = 0; i < n; i++) {
        cin.ignore();

        cout << "\nNombre del estudiante: ";
        getline (cin, nombre);

        cout << "Nota 1: ";
        cin >> nota1;
        cout << "Nota 2: ";
        cin >> nota2;
        cout << "Nota 3: ";
        cin >> nota3;
        cout << "Nota 4: ";
        cin >> nota4;

        promedio = (nota1 + nota2 + nota3 + nota4) / 4;

        string estatus;
        if (promedio >= 70) {
            estatus = "Aprobado";
        }
        else {
            estatus = "Reprobado";
        }

        cout << left << setw(20) << nombre
            << setw(10) << nota1
            << setw(10) << nota2
            << setw(10) << nota3
            << setw(10) << nota4
            << setw(12) << promedio
            << setw(10) << estatus << endl;
    }

    return 0;
}