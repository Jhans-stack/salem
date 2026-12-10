#pragma once

template <typename T>
class Cola {
private:
    struct Nodo {
        T dato;
        Nodo* siguiente;
        Nodo(T d) : dato(d), siguiente(nullptr) {}
    };
    Nodo* frente;
    Nodo* final;
    int tam;

public:
    Cola() : frente(nullptr), final(nullptr), tam(0) {}

    ~Cola() {
        while (frente != nullptr) {
            Nodo* temp = frente;
            frente = frente->siguiente;
            delete temp;
        }
    }

    void encolar(T valor) {
        Nodo* nuevo = new Nodo(valor);
        if (final == nullptr) {
            frente = nuevo;
            final = nuevo;
        } else {
            final->siguiente = nuevo;
            final = nuevo;
        }
        tam++;
    }

    bool desencolar(T& valor) {
        if (frente == nullptr) return false;
        Nodo* temp = frente;
        valor = temp->dato;
        frente = frente->siguiente;
        if (frente == nullptr) final = nullptr;
        delete temp;
        tam--;
        return true;
    }

    bool estaVacia() const {
        return frente == nullptr;
    }

    int tamano() const {
        return tam;
    }
};
