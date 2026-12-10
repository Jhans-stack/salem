#pragma once

template <typename T>
class Pila {
private:
    struct Nodo {
        T dato;
        Nodo* siguiente;
        Nodo(T d, Nodo* s) : dato(d), siguiente(s) {}
    };
    Nodo* tope;
    int tam;

public:
    Pila() : tope(nullptr), tam(0) {}

    ~Pila() {
        while (tope != nullptr) {
            Nodo* temp = tope;
            tope = tope->siguiente;
            delete temp;
        }
    }

    void apilar(T valor) {
        tope = new Nodo(valor, tope);
        tam++;
    }

    bool desapilar(T& valor) {
        if (tope == nullptr) return false;
        Nodo* temp = tope;
        valor = temp->dato;
        tope = tope->siguiente;
        delete temp;
        tam--;
        return true;
    }

    bool verTope(T& valor) const {
        if (tope == nullptr) return false;
        valor = tope->dato;
        return true;
    }

    bool estaVacia() const {
        return tope == nullptr;
    }

    int tamano() const {
        return tam;
    }
};
