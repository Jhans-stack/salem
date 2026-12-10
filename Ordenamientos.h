#pragma once
#include <vector>
using namespace std;

template <typename T>
void intercambiar(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
int particionar(vector<T>& a, int ini, int fin) {
    T pivote = a[fin];
    int i = ini - 1;
    for (int j = ini; j < fin; j++) {
        if (a[j] < pivote) {
            i++;
            intercambiar(a[i], a[j]);
        }
    }
    intercambiar(a[i + 1], a[fin]);
    return i + 1;
}

template <typename T>
void ordenarRapido(vector<T>& a, int ini, int fin) {
    if (ini >= fin) return;
    int posicionPivote = particionar(a, ini, fin);
    ordenarRapido(a, ini, posicionPivote - 1);
    ordenarRapido(a, posicionPivote + 1, fin);
}

template <typename T>
void quickSort(vector<T>& a) {
    if (a.size() > 1) ordenarRapido(a, 0, (int)a.size() - 1);
}
