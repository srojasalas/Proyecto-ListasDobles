#include <iostream>
#include <limits>
#include "Listas Dobles.h"

using namespace std;

// Lee un entero de forma segura evitando fallos por entradas no numéricas
int leerEntero(const string& mensaje) {
    int numero;
    while (true) {
        cout << mensaje;
        if (cin >> numero) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return numero;
        }
        cout << "Entrada invalida. Por favor ingrese un numero entero." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void mostrarMenu() {
    cout << "\n==========================================" << endl;
    cout << "         PROYECTO LISTAS DOBLES           " << endl;
    cout << "==========================================" << endl;
    cout << "1. Insertar un nodo al inicio" << endl;
    cout << "2. Insertar un nodo al final" << endl;
    cout << "3. Localizar un dato" << endl;
    cout << "4. Eliminar un nodo por su valor" << endl;
    cout << "5. Recorrer la lista hacia adelante" << endl;
    cout << "6. Recorrer la lista hacia atras" << endl;
    cout << "7. Mostrar cantidad de nodos" << endl;
    cout << "8. Verificar si la lista esta vacia" << endl;
    cout << "0. Salir" << endl;
    cout << "==========================================" << endl;
}

int main() {
    ListasDobles lista;
    lista.inicializarLista();

    int opcion = -1;

    do {
        mostrarMenu();
        opcion = leerEntero("Seleccione una opcion: ");

        switch (opcion) {
        case 1: {
            int valor = leerEntero("Ingrese el valor entero a insertar al inicio: ");
            lista.insertarInicio(valor);
            cout << "Se inserto " << valor << " al inicio." << endl;
            break;
        }
        case 2: {
            int valor = leerEntero("Ingrese el valor entero a insertar al final: ");
            lista.insertarFinal(valor);
            cout << "Se inserto " << valor << " al final." << endl;
            break;
        }
        case 3: {
            int valor = leerEntero("Ingrese el valor entero a localizar: ");
            lista.localizarDato(valor);
            break;
        }
        case 4: {
            int valor = leerEntero("Ingrese el valor entero a eliminar: ");
            lista.eliminarPorValor(valor);
            break;
        }
        case 5: {
            lista.recorrerAdelante();
            break;
        }
        case 6: {
            lista.recorrerAtras();
            break;
        }
        case 7: {
            cout << "Cantidad de nodos en la lista: " << lista.contarNodos() << endl;
            break;
        }
        case 8: {
            if (lista.estaVacia()) {
                cout << "La lista esta VACIA." << endl;
            }
            else {
                cout << "La lista NO esta vacia (tiene " << lista.contarNodos() << " nodos)." << endl;
            }
            break;
        }
        case 0: {
            lista.liberarLista();
            cout << "Memoria liberada. Saliendo de la aplicacion..." << endl;
            break;
        }
        default: {
            cout << "Opcion no valida. Intente nuevamente." << endl;
            break;
        }
        }
    } while (opcion != 0);

    return 0;
}