#include <iostream>
#include <string>
using namespace std;

#include "TDAListaSimple.cpp"

const int SANCHEZ_NUM_ELEMENTOS = 4;
const int SANCHEZ_CODIGO_A_BUSCAR_1 = 2;
const int SANCHEZ_CODIGO_A_BUSCAR_2 = 4;
const string SANCHEZ_DATOS_INICIALES[] = {"SAMUEL", "SANCHEZ", "ALZATE", "DUQUE"};

int main() {
    ssanchez_lista_simple *ssanchez_lista = ssanchez_crearlista();

    cout << "Lista inicialmente vacia:\n";
    ssanchez_imprimirlista(ssanchez_lista);

    for (int i = 0; i < SANCHEZ_NUM_ELEMENTOS; i++) {
        ssanchez_nodo *ssanchez_aux = ssanchez_crearnodo(i + 1, SANCHEZ_DATOS_INICIALES[i]);
        ssanchez_insertarinicio(ssanchez_lista, ssanchez_aux);
    }

    cout << "\nLista despues de insertar:\n";
    ssanchez_imprimirlista(ssanchez_lista);

    cout << "\nBuscando codigo " << SANCHEZ_CODIGO_A_BUSCAR_1 << "...\n";
    ssanchez_buscarelementomensaje(ssanchez_lista, SANCHEZ_CODIGO_A_BUSCAR_1);

    cout << "Buscando codigo " << SANCHEZ_CODIGO_A_BUSCAR_2 << "...\n";
    ssanchez_buscarelementomensaje(ssanchez_lista, SANCHEZ_CODIGO_A_BUSCAR_2);

    return 0;
}