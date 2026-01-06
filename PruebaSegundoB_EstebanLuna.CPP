/*
Crear un CRUD sobre carrera de motos.

Usar un struct que tenga:
PLACA
PROPIETARIO
PUNTOS

Crear 1 instancia

Mostrar con funciones:
1. Sumar todos los puntos de todos los competidores
2. Quien tiene el mayor y menos puntaje

Debe tener un vector de minimo 3 competidores.

El crud debe tener 3 opciones
*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Competidor {
    string placa;
    string propietario;
    int puntos;
};


int sumarPuntos(const vector<Competidor>& competidores) {
    int suma = 0;
    for (const auto& c : competidores) {
        suma += c.puntos;
    }
    return suma;
}

void mostrarMayorMenor(const vector<Competidor>& competidores) {
    if (competidores.empty()) return;

    const Competidor* mayor = &competidores[0];
    const Competidor* menor = &competidores[0];

    for (const auto& c : competidores) {
        if (c.puntos > mayor->puntos) mayor = &c;
        if (c.puntos < menor->puntos) menor = &c;
    }

    cout << "Mayor puntaje: " << mayor->propietario << " (" << mayor->puntos << " pts)" << endl;
    cout << "Menor puntaje: " << menor->propietario << " (" << menor->puntos << " pts)" << endl;
}

void mostrarLista(const vector<Competidor>& competidores) {
    cout << "\n--- Lista de Competidores ---" << endl;
    for (size_t i = 0; i < competidores.size(); ++i) {
        cout << i + 1 << ". " << competidores[i].placa << " - " << competidores[i].propietario << " (" << competidores[i].puntos << " pts)" << endl;
    }
}

int main() {
  
    vector<Competidor> competidores;

  
    competidores.push_back({"ABC-123", "Esteban Luna", 85});
    competidores.push_back({"DEF-456", "Gabriel Cadena", 92});
    competidores.push_back({"GHI-789", "Esteban Gabriel", 78});

    int opcion = 0;
    while (opcion != 4) {
        cout << "\n--- MENU CARRERA DE MOTOS ---" << endl;
        cout << "1. Agregar Competidor" << endl;
        cout << "2. Ver Lista de Competidores" << endl;
        cout << "3. Mostrar Estadisticas (Suma, Mayor Puntaje, Menor Puntaje)" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1: {
                Competidor nuevo;
                cout << "Ingrese Placa: ";
                cin >> nuevo.placa;
                cout << "Ingrese Propietario: ";
                cin.ignore();
                getline(cin, nuevo.propietario);
                cout << "Ingrese Puntos: ";
                cin >> nuevo.puntos;
                competidores.push_back(nuevo);
                cout << "Competidor agregado exitosamente." << endl;
                break;
            }
            case 2:
                mostrarLista(competidores);
                break;
            case 3:
                cout << "\n--- Estadisticas ---" << endl;
                cout << "Suma total de puntos: " << sumarPuntos(competidores) << endl;
                mostrarMayorMenor(competidores);
                break;
            case 4:
                cout << "Saliendo..." << endl;
                break;
            default:
                cout << "Opcion invalida." << endl;
        }
    }
    return 0;
}
