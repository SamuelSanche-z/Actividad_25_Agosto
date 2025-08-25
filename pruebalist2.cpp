#include <iostream>
#include <string>
#include <windows.h> 
/* 
NOTA
para que estas pruebas funcionen, se deberia de borrar pruebalist.cpp y renombrar esta como pruebalist.cpp
la original simplemente comprueba el funcionamiento de la lista abstracta tda que me toco ID 6 en base a las pautas que la profesora me dio en el documento
mientras que esta ya es algo que hice aparte para evaluar el funcionamiento del codigo.
*/

using namespace std;

#include "TDAListaSimple.cpp"

void ejecutar_casos_de_prueba() {

    //1. prueba en lista vacia
    cout << "Pruebas en Lista Vacía \n";
    ssanchez_lista_simple *lista_de_prueba = ssanchez_crearlista();
    cout << "Intentando imprimir lista vacía:\n";
    ssanchez_imprimirlista(lista_de_prueba);
    cout << "Intentando buscar en lista vacía:\n";
    ssanchez_buscarelementomensaje(lista_de_prueba, 10);
    cout << "\n fin prueba \n\n";

    //2. prueba insercion unica
    cout << " Prueba de Inserción Única\n";
    ssanchez_nodo *nodo1 = ssanchez_crearnodo(1, "SAMUEL");
    ssanchez_insertarinicio(lista_de_prueba, nodo1);
    cout << "Lista después de insertar un nodo:\n";
    ssanchez_imprimirlista(lista_de_prueba);
    cout << "\n fin prueba \n\n";

    //3. prueba insercion multiple
    cout << "prueba insercion multiple \n";
    ssanchez_nodo *nodo2 = ssanchez_crearnodo(2, "SANCHEZ");
    ssanchez_nodo *nodo3 = ssanchez_crearnodo(3, "ALZATE");
    ssanchez_insertarinicio(lista_de_prueba, nodo2);
    ssanchez_insertarinicio(lista_de_prueba, nodo3);
    cout << "Lista después de insertar múltiples nodos:\n";
    ssanchez_imprimirlista(lista_de_prueba);
    cout << "\n fin prueba \n\n";

    // 4. 5. 6. PRUEBAS DE BÚSQUEDA 
    cout << "Pruebas de Búsqueda (4, 5, 6)\n";
    cout << "Buscando código 2 (debería existir): ";
    ssanchez_buscarelementomensaje(lista_de_prueba, 2);

    cout << "Buscando código s (buscando elemento string, Error): ";
    ssanchez_buscarelementomensaje(lista_de_prueba, s);

    cout << "Buscando código 99 (no debería existir): ";
    ssanchez_buscarelementomensaje(lista_de_prueba, 99);
    cout << "Fin pruebas";

    cout << "Fin pruebas";
}

int main() {
    // Comando para corregir la visualización de acentos en la consola de Windows
    SetConsoleOutputCP(CP_UTF8);

    // Llamamos a la función que ejecuta todas las pruebas
    ejecutar_casos_de_prueba();
    
    return 0;
}