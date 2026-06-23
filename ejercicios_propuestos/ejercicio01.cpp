// Ejercicio Propuesto 1
// Usando una tabla hash, verifique si todos los elementos de un arreglo A
// están presentes en un arreglo B.

#include <iostream>
#include <unordered_set>
using namespace std;

/*
 * Estrategia:
 *   - Insertar todos los elementos de B en un unordered_set (tabla hash)
 *     para conseguir búsqueda en O(1) promedio por elemento.
 *   - Recorrer A y verificar que cada elemento exista en el conjunto.
 *   - Si falta uno, A no está contenido en B.
 *
 * Complejidad:
 *   - Tiempo: O(N + M) donde N = |A| y M = |B|.
 *   - Espacio: O(M) para el conjunto construido desde B.
 */
bool contenido(const int A[], int nA, const int B[], int nB) {
    unordered_set<int> setB;
    setB.reserve(nB * 2);

    for (int i = 0; i < nB; i++) {
        setB.insert(B[i]);
    }

    for (int i = 0; i < nA; i++) {
        if (setB.find(A[i]) == setB.end()) {
            return false; // A[i] no está en B
        }
    }
    return true;
}

int main() {
    int A[] = {1, 5, 7};
    int B[] = {2, 3, 1, 7, 8, 5, 9};

    int nA = sizeof(A) / sizeof(A[0]);
    int nB = sizeof(B) / sizeof(B[0]);

    cout << "Arreglo A: ";
    for (int i = 0; i < nA; i++) cout << A[i] << " ";
    cout << "\nArreglo B: ";
    for (int i = 0; i < nB; i++) cout << B[i] << " ";
    cout << "\n";

    if (contenido(A, nA, B, nB)) {
        cout << "Todos los elementos de A están presentes en B.\n";
    } else {
        cout << "NO todos los elementos de A están presentes en B.\n";
    }

    // Caso donde A NO está contenido en B
    int A2[] = {1, 5, 10};
    int nA2 = sizeof(A2) / sizeof(A2[0]);

    cout << "\nArreglo A2: ";
    for (int i = 0; i < nA2; i++) cout << A2[i] << " ";
    cout << "\n";

    if (contenido(A2, nA2, B, nB)) {
        cout << "Todos los elementos de A2 están presentes en B.\n";
    } else {
        cout << "NO todos los elementos de A2 están presentes en B.\n";
    }

    return 0;
}