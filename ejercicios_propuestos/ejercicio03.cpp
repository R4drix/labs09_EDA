// Ejercicio Propuesto 3
// Implemente un programa que recorra e imprima los elementos de un
// unordered_set con al menos 5 palabras. ¿Qué diferencia hay con un
// unordered_map?

#include <iostream>
#include <unordered_set>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    // unordered_set: almacena SOLO claves (sin valor asociado).
    // Cada elemento es único; los duplicados se ignoran.
    unordered_set<string> palabras;

    palabras.insert("manzana");
    palabras.insert("pera");
    palabras.insert("uva");
    palabras.insert("fresa");
    palabras.insert("mango");
    palabras.insert("manzana"); // duplicado, se ignora
    palabras.insert("papaya");

    cout << "=== unordered_set (solo claves) ===\n";
    cout << "Tamaño: " << palabras.size() << "\n";
    cout << "Elementos:\n";

    for (const auto &p : palabras) {
        cout << "  - " << p << "\n";
    }

    cout << "\n¿Contiene 'uva'? "
         << (palabras.find("uva") != palabras.end()) << "\n";

    // unordered_map: almacena pares clave -> valor.
    // Cada clave es única y se asocia con un valor (la "definición").
    unordered_map<string, int> stock = {
        {"manzana", 10},
        {"pera",     5},
        {"uva",      8},
        {"fresa",   12},
        {"mango",    3},
        {"papaya",   7}
    };

    cout << "\n=== unordered_map (clave -> valor) ===\n";
    cout << "Tamaño: " << stock.size() << "\n";
    cout << "Elementos:\n";

    for (const auto &par : stock) {
        cout << "  - " << par.first << " : " << par.second << "\n";
    }

    cout << "\nStock de 'fresa': " << stock["fresa"] << "\n";

    /*
     * Diferencias entre unordered_set y unordered_map:
     *
     * unordered_set<T>
     *   - Almacena únicamente claves.
     *   - Sirve para preguntar "¿este elemento existe?".
     *   - No hay un valor asociado a la clave.
     *
     * unordered_map<K, V>
     *   - Almacena pares clave -> valor.
     *   - Sirve para asociar información adicional a cada clave
     *     (por ejemplo, contar frecuencia, guardar stock, etc.).
     *   - Permite acceder al valor con operador[].
     *
     * Ambos se implementan internamente con una tabla hash, por lo
     * que las operaciones básicas (insert, find, erase) son O(1)
     * promedio. La diferencia es semántica: set guarda solo el
     * elemento, map guarda elemento + dato extra.
     */
    return 0;
}