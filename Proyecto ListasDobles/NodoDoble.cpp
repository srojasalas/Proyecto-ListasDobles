#include "NodoDoble.h"

// Inicializa el nodo con el valor recibido y ambos punteros en nullptr
NodoDoble::NodoDoble(int valor) {
    dato = valor;
    anterior = nullptr;
    siguiente = nullptr;
}

int NodoDoble::getDato() const {
    return dato;
}

void NodoDoble::setDato(int valor) {
    dato = valor;
}

NodoDoble* NodoDoble::getAnterior() const {
    return anterior;
}

void NodoDoble::setAnterior(NodoDoble* ant) {
    anterior = ant;
}

NodoDoble* NodoDoble::getSiguiente() const {
    return siguiente;
}

void NodoDoble::setSiguiente(NodoDoble* sig) {
    siguiente = sig;
}