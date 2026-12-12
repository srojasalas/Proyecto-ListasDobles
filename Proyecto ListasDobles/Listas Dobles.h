#ifndef LISTAS_DOBLES_H
#define LISTAS_DOBLES_H

#include "NodoDoble.h"

class ListasDobles {
private:
    NodoDoble* Inicio;
    NodoDoble* Final;

public:
    ListasDobles();
    ~ListasDobles();

    void inicializarLista();
    bool estaVacia() const;

    void insertarInicio(int valor);
    void insertarFinal(int valor);

    bool localizarDato(int valor) const;
    bool eliminarPorValor(int valor);

    void recorrerAdelante() const;
    void recorrerAtras() const;

    int contarNodos() const;
    void liberarLista();
};

#endif