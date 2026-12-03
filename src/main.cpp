/*
   Materia: Laboratorio de Programación (LPR) - 5.º
   Archivo: src/main.cpp
   Actividad 5: Modelado de datos con estructuras (struct) y punteros
   Alumno: Mateo Roberts
*/

#include <iostream>
#include <cstring>

using namespace std;

// 1. DEFINICIÓN DE LA ESTRUCTURA (modelo del Proyecto Integrador Anual)
struct ModuloHardware {
    int id;              // Canal o puerto físico del módulo
    char nombre[50];     // Etiqueta identificadora del componente
    float metrica;       // Lectura analógica o valor de sensado
};

// Prototipos de funciones con pasaje por dirección mediante puntero
void cargarDatos(ModuloHardware* ptr);
void mostrarDatos(const ModuloHardware* ptr);

int main() {
    // Inicialización de seguridad en la memoria Stack
    ModuloHardware miModulo = {0, "Vacio - Mateo Roberts", 0.0f};

    cout << "=====================================================" << endl;
    cout << "  MODELADO STRUCT - ESTUDIANTE: Mateo Roberts" << endl;
    cout << "=====================================================" << endl;

    // Invocación enviando la dirección física de memoria con '&'
    cargarDatos(&miModulo);

    // Lectura de los datos ya modificados en su dirección original
    mostrarDatos(&miModulo);

    return 0; // Código 0: finalización exitosa
}

void cargarDatos(ModuloHardware* ptr) {
    cout << "\n--- INGRESO DE DATOS MEDIANTE OPERADOR FLECHA ---" << endl;

    cout << "=> Ingrese el ID de la entidad (entero): ";
    cin >> ptr->id;

    // Limpieza del buffer obligatoria antes de cin.getline
    cin.ignore();

    cout << "=> Ingrese el Nombre o Descripcion: ";
    cin.getline(ptr->nombre, 50);

    cout << "=> Ingrese la Metrica de Operacion (decimal/float): ";
    cin >> ptr->metrica;
}

void mostrarDatos(const ModuloHardware* ptr) {
    cout << "\n=== DATOS VERIFICADOS EN LA MEMORIA RAM ===" << endl;
    cout << "ID Registrado:     " << ptr->id << endl;
    cout << "Nombre Registrado: " << ptr->nombre << endl;
    cout << "Metrica Guardada:  " << ptr->metrica << endl;
    cout << "Direccion RAM Hexadecimal: " << ptr << endl;
    cout << "=====================================================" << endl;
}
