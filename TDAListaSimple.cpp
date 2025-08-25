#ifndef TDALISTASIMPLE_CPP
#define TDALISTASIMPLE_CPP

#include "TDANodoPersonas.cpp"

struct ssanchez_lista_simple {
    ssanchez_nodo *ssanchez_cab;
    ssanchez_nodo *ssanchez_col;
};

ssanchez_lista_simple *ssanchez_crearlista() {
    ssanchez_lista_simple *ssanchez_nueva = new ssanchez_lista_simple;
    ssanchez_nueva->ssanchez_cab = ssanchez_nueva->ssanchez_col = nullptr;
    return ssanchez_nueva;
}

static bool ssanchez_esvacia(ssanchez_lista_simple *ssanchez_ls) {
    return (ssanchez_ls == nullptr || ssanchez_ls->ssanchez_cab == nullptr);
}

void ssanchez_insertarinicio(ssanchez_lista_simple *&ssanchez_ls, ssanchez_nodo *ssanchez_nuevo) {
    if (ssanchez_ls == nullptr) {
        ssanchez_ls = ssanchez_crearlista();
    }
    if (ssanchez_ls->ssanchez_cab == nullptr) {
        ssanchez_ls->ssanchez_cab = ssanchez_ls->ssanchez_col = ssanchez_nuevo;
    } else {
        ssanchez_nuevo->ssanchez_sig = ssanchez_ls->ssanchez_cab; 
        ssanchez_ls->ssanchez_cab = ssanchez_nuevo;
    }
}

void ssanchez_imprimirlista(ssanchez_lista_simple *ssanchez_ls) {
    if (ssanchez_esvacia(ssanchez_ls)) {
        cout << "Lista vacía\n";
        return;
    }
    ssanchez_nodo *ssanchez_aux = ssanchez_ls->ssanchez_cab;
    while (ssanchez_aux != nullptr) {
        ssanchez_imprimir(ssanchez_aux);
        ssanchez_aux = ssanchez_aux->ssanchez_sig;
    }
}

void ssanchez_buscarelementomensaje(ssanchez_lista_simple *ssanchez_ls, int ssanchez_codigo) {
    if (ssanchez_esvacia(ssanchez_ls)) {
        cout << "Elemento no encontrado (lista vacía)\n";
        return;
    }
    ssanchez_nodo *ssanchez_actual = ssanchez_ls->ssanchez_cab;
    bool ssanchez_encontrado = false;

    while (ssanchez_actual != nullptr) {
        if (ssanchez_actual->ssanchez_info.ssanchez_codigo == ssanchez_codigo) {
            cout << "Elemento encontrado\n";
            ssanchez_encontrado = true;
        }
        ssanchez_actual = ssanchez_actual->ssanchez_sig; 
    }

    if (!ssanchez_encontrado) {
        cout << "No encontre :(\n";
    }
}

#endif // TDALISTASIMPLE_CPP