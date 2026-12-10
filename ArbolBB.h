#pragma once
#include <iostream>
using namespace std;

template <typename T>
class ArbolBB {
private:
    struct Nodo {
        T valor;
        Nodo* izq;
        Nodo* der;
        Nodo(T v) : valor(v), izq(nullptr), der(nullptr) {}
    };
    Nodo* raiz;

    Nodo* insertarNodo(Nodo* nodo, T valor) {
        if (nodo == nullptr) return new Nodo(valor);
        if (valor < nodo->valor) nodo->izq = insertarNodo(nodo->izq, valor);
        else if (valor > nodo->valor) nodo->der = insertarNodo(nodo->der, valor);
        return nodo;
    }

    bool buscarNodo(Nodo* nodo, T valor) {
        if (nodo == nullptr) return false;
        if (valor == nodo->valor) return true;
        if (valor < nodo->valor) return buscarNodo(nodo->izq, valor);
        return buscarNodo(nodo->der, valor);
    }

    void inordenNodo(Nodo* nodo) {
        if (nodo == nullptr) return;
        inordenNodo(nodo->izq);
        cout << nodo->valor << " ";
        inordenNodo(nodo->der);
    }

    int alturaNodo(Nodo* nodo) {
        if (nodo == nullptr) return 0;
        int hi = alturaNodo(nodo->izq);
        int hd = alturaNodo(nodo->der);
        return (hi > hd ? hi : hd) + 1;
    }

    void liberarNodo(Nodo* nodo) {
        if (nodo == nullptr) return;
        liberarNodo(nodo->izq);
        liberarNodo(nodo->der);
        delete nodo;
    }

public:
    ArbolBB() : raiz(nullptr) {}

    ~ArbolBB() {
        liberarNodo(raiz);
    }

    void insertar(T valor) {
        raiz = insertarNodo(raiz, valor);
    }

    bool buscar(T valor) {
        return buscarNodo(raiz, valor);
    }

    void inorden() {
        inordenNodo(raiz);
        cout << endl;
    }

    int altura() {
        return alturaNodo(raiz);
    }
};
