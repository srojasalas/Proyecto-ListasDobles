#include "Listas Dobles.h"
#include <iostream>

using namespace std;

ListasDobles::ListasDobles() {
    Inicio = nullptr;
    Final = nullptr;
}

ListasDobles::~ListasDobles() {
    liberarLista();
}

void ListasDobles::inicializarLista() {
    liberarLista();
    Inicio = nullptr;
    Final = nullptr;
}

bool ListasDobles::estaVacia() const {
    return (Inicio == nullptr && Final == nullptr);
}

void ListasDobles::insertarInicio(int valor) {
    NodoDoble* nuevo = new NodoDoble(valor);

    if (estaVacia()) {
        // Si la lista está vacía, Inicio y Final apuntan al nuevo único nodo
        Inicio = nuevo;
        Final = nuevo;
    }
    else {
        // Enlaza el nuevo nodo antes del actual Inicio
        nuevo->setSiguiente(Inicio);
        Inicio->setAnterior(nuevo);
        Inicio = nuevo;
    }
}

void ListasDobles::insertarFinal(int valor) {
    NodoDoble* nuevo = new NodoDoble(valor);

    if (estaVacia()) {
        // Si la lista está vacía, Inicio y Final apuntan al nuevo único nodo
        Inicio = nuevo;
        Final = nuevo;
    }
    else {
        // Enlaza el nuevo nodo después del actual Final
        nuevo->setAnterior(Final);
        Final->setSiguiente(nuevo);
        Final = nuevo;
    }
}

bool ListasDobles::localizarDato(int valor) const {
    if (estaVacia()) {
        cout << "La lista esta vacia. No se puede localizar el valor " << valor << "." << endl;
        return false;
    }

    NodoDoble* actual = Inicio;
    int posicion = 1;
    int consultados = 0;

    while (actual != nullptr) {
        consultados++;
        if (actual->getDato() == valor) {
            cout << "Valor " << valor << " localizado en la posicion " << posicion
                << " (nodos consultados: " << consultados << ")." << endl;
            return true;
        }
        actual = actual->getSiguiente();
        posicion++;
    }

    cout << "Valor " << valor << " no encontrado en la lista (nodos consultados: "
        << consultados << ")." << endl;
    return false;
}

bool ListasDobles::eliminarPorValor(int valor) {
    if (estaVacia()) {
        cout << "No se puede eliminar: la lista esta vacia." << endl;
        return false;
    }

    NodoDoble* actual = Inicio;

    // Busca únicamente la primera aparición del valor
    while (actual != nullptr && actual->getDato() != valor) {
        actual = actual->getSiguiente();
    }

    if (actual == nullptr) {
        cout << "No se encontro ningun nodo con el valor " << valor << "." << endl;
        return false;
    }

    // Caso 1: Es el único nodo de la lista
    if (actual == Inicio && actual == Final) {
        Inicio = nullptr;
        Final = nullptr;
    }
    // Caso 2: Es el primer nodo (y hay más nodos)
    else if (actual == Inicio) {
        Inicio = actual->getSiguiente();
        Inicio->setAnterior(nullptr);
    }
    // Caso 3: Es el último nodo (y hay más nodos)
    else if (actual == Final) {
        Final = actual->getAnterior();
        Final->setSiguiente(nullptr);
    }
    // Caso 4: Es un nodo intermedio
    else {
        actual->getAnterior()->setSiguiente(actual->getSiguiente());
        actual->getSiguiente()->setAnterior(actual->getAnterior());
    }

    delete actual;
    actual = nullptr;
    cout << "Nodo con valor " << valor << " eliminado correctamente." << endl;
    return true;
}

void ListasDobles::recorrerAdelante() const {
    if (estaVacia()) {
        cout << "La lista esta vacia. No hay elementos para recorrer hacia adelante." << endl;
        return;
    }

    NodoDoble* actual = Inicio;
    cout << "Recorrido hacia adelante: ";
    while (actual != nullptr) {
        cout << actual->getDato();
        if (actual->getSiguiente() != nullptr) {
            cout << " <-> ";
        }
        actual = actual->getSiguiente();
    }
    cout << " -> NULL" << endl;
}

void ListasDobles::recorrerAtras() const {
    if (estaVacia()) {
        cout << "La lista esta vacia. No hay elementos para recorrer hacia atras." << endl;
        return;
    }

    NodoDoble* actual = Final;
    cout << "Recorrido hacia atras: ";
    while (actual != nullptr) {
        cout << actual->getDato();
        if (actual->getAnterior() != nullptr) {
            cout << " <-> ";
        }
        actual = actual->getAnterior();
    }
    cout << " -> NULL" << endl;
}

int ListasDobles::contarNodos() const {
    int contador = 0;
    NodoDoble* actual = Inicio;

    while (actual != nullptr) {
        contador++;
        actual = actual->getSiguiente();
    }

    return contador;
}

void ListasDobles::liberarLista() {
    NodoDoble* actual = Inicio;

    while (actual != nullptr) {
        NodoDoble* siguienteNodo = actual->getSiguiente();
        delete actual;
        actual = siguienteNodo;
    }

    Inicio = nullptr;
    Final = nullptr;
}