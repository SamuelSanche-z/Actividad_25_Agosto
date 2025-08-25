#ifndef TDANODOPERSONAS_CPP
#define TDANODOPERSONAS_CPP

#include <iostream>
#include <string>
using namespace std;

// Estructura de persona simplificada
struct ssanchez_tda_persona {
    int ssanchez_codigo = 0;
    string ssanchez_nombre;
    string ssanchez_apellido;
};

// Estructura del nodo con los nombres de miembros corregidos
struct ssanchez_nodo {
    ssanchez_tda_persona ssanchez_info;
    ssanchez_nodo *ssanchez_sig;
};

// Función para crear un nodo 
ssanchez_nodo* ssanchez_crearnodo(int ssanchez_codigo, const string& ssanchez_nombre) {
    ssanchez_nodo* ssanchez_nuevo = new ssanchez_nodo;
    ssanchez_nuevo->ssanchez_info.ssanchez_codigo = ssanchez_codigo;
    ssanchez_nuevo->ssanchez_info.ssanchez_nombre = ssanchez_nombre;
    ssanchez_nuevo->ssanchez_sig = nullptr;
    return ssanchez_nuevo;
}

// Función para imprimir la información de un nodo
void ssanchez_imprimir(ssanchez_nodo *ssanchez_aux) {
    if (!ssanchez_aux) {
        cout << "Nodo vacío.\n";
        return;
    }
    cout << "Codigo: " << ssanchez_aux->ssanchez_info.ssanchez_codigo
         << ", Nombre: " << ssanchez_aux->ssanchez_info.ssanchez_nombre;
    if (!ssanchez_aux->ssanchez_info.ssanchez_apellido.empty()) {
        cout << " " << ssanchez_aux->ssanchez_info.ssanchez_apellido;
    }
    cout << '\n';
}

#endif // TDANODOPERSONAS_CPP