#ifndef NODODOBLE_H
#define NODODOBLE_H

class NodoDoble {
private:
    int dato;
    NodoDoble* anterior;
    NodoDoble* siguiente;

public:
    NodoDoble(int valor);

    int getDato() const;
    void setDato(int valor);

    NodoDoble* getAnterior() const;
    void setAnterior(NodoDoble* ant);

    NodoDoble* getSiguiente() const;
    void setSiguiente(NodoDoble* sig);
};

#endif