/*

#include <iostream> 
#include <vector>   // Inclusión de la librería para el uso de vectores (arreglos dinámicos)

using namespace std; 

int main() {

    // Declaración e inicialización de un vector de enteros con 5 elementos
    vector<int> numeros = { 1, 2, 3, 4, 5 };

    // Impresión de un mensaje inicial en la consola
    cout << "Elementos del vector: ";

    // Bucle "range-based for" para recorrer el vector
    // Se usa 'const auto&' para leer los elementos por referencia de forma eficiente y sin modificarlos
    for (const auto& num : numeros) {
        cout << num << " "; // Imprime el valor actual seguido de un espacio
    }
    cout << endl; // Salto de línea al finalizar la impresión

    // Bucle para modificar los elementos del vector
    // Se usa 'auto&' (referencia) para poder alterar el valor original dentro del vector
    for (auto& num : numeros) {
        num += 1; // Incrementa en 1 cada elemento del vector
    }

    cout << "Elementos modificados: ";   // Impresión de un mensaje para mostrar los cambios realizados


    for (const auto& num : numeros) {// Otro bucle para mostrar los nuevos valores tras la modificación
        cout << num << " "; // Imprime los valores actualizados (2, 3, 4, 5, 6)
    }
    cout << endl;

    return 0;
} 

*/
