#include <iostream>
#include "Pila.h"
#include "Cola.h"
#include "ArbolBB.h"
#include "Ordenamientos.h"
using namespace std;

int main() {
    Pila<int> pila;
    pila.apilar(1);
    pila.apilar(2);
    pila.apilar(3);
    int valor;
    cout << "Pila: ";
    while (pila.desapilar(valor)) cout << valor << " ";
    cout << endl;

    Cola<int> cola;
    cola.encolar(10);
    cola.encolar(20);
    cola.encolar(30);
    cout << "Cola: ";
    while (cola.desencolar(valor)) cout << valor << " ";
    cout << endl;

    ArbolBB<int> arbol;
    arbol.insertar(5);
    arbol.insertar(2);
    arbol.insertar(8);
    arbol.insertar(1);
    arbol.insertar(9);
    cout << "Arbol inorden: ";
    arbol.inorden();
    cout << "Altura: " << arbol.altura() << endl;

    vector<int> datos = {5, 2, 9, 1, 5, 6, 3, 0, 8, 4};
    quickSort(datos);
    cout << "Ordenado: ";
    for (int i = 0; i < (int)datos.size(); i++) cout << datos[i] << " ";
    cout << endl;

    return 0;
}
