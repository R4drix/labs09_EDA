// Ejercicio Propuesto 2
// Usando una tabla hash, encuentre la distancia máxima entre dos
// ocurrencias del mismo elemento en un arreglo de enteros.

#include <iostream>
#include <unordered_map>
using namespace std;

/*
 * Estrategia:
 *   - Para cada elemento guardar la primera posición donde aparece
 *     en un unordered_map<int, int> (clave -> primera posición).
 *   - Al volver a ver el elemento, calcular la distancia con su
 *     primera aparición y actualizar el máximo.
 *
 * Complejidad:
 *   - Tiempo: O(N) promedio (cada acceso a la tabla hash es O(1)).
 *   - Espacio: O(K), donde K es el número de elementos distintos.
 */
int distanciaMaxima(const int arr[], int n) {
    unordered_map<int, int> primeraPos;
    primeraPos.reserve(n * 2);

    int maxDist = 0;

    for (int i = 0; i < n; i++) {
        int x = arr[i];

        if (primeraPos.find(x) == primeraPos.end()) {
            // Primera vez que aparece x
            primeraPos[x] = i;
        } else {
            // Ya existe: calculamos distancia con la primera aparición
            int dist = i - primeraPos[x];
            if (dist > maxDist) {
                maxDist = dist;
            }
        }
    }

    return maxDist;
}

int main() {
    int arr[] = {3, 1, 4, 1, 5, 9, 2, 6, 5, 3, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Arreglo: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << "\n";

    int maxDist = distanciaMaxima(arr, n);
    cout << "Distancia máxima entre dos ocurrencias iguales: "
         << maxDist << "\n";

    // Otro ejemplo
    int arr2[] = {7, 2, 7, 2, 7, 2};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    cout << "\nArreglo: ";
    for (int i = 0; i < n2; i++) cout << arr2[i] << " ";
    cout << "\n";

    cout << "Distancia máxima entre dos ocurrencias iguales: "
         << distanciaMaxima(arr2, n2) << "\n";

    return 0;
}