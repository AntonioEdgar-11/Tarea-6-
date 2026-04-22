
#include <iostream>
#include <vector>

using namespace std;

int main() {

    int filas = 3, columnas = 4; // Declaración de variables para definir el tamaño de la matriz (3 filas y 4 columnas)

    // Declaración de un vector de vectores (matriz dinámica) de enteros
    // Se inicializa con el número de filas, y cada fila es un vector del tamaño de las columnas
    vector<vector<int>> matriz(filas, vector<int>(columnas));

    // Primer bucle anidado para llenar la matriz con datos
    for (int i = 0; i < filas; i++) { // Recorre cada fila
        for (int j = 0; j < columnas; j++) { // Recorre cada columna de la fila actual
           
            matriz[i][j] = (i + 1) * (j + 1); // Asigna un valor basado en la operación(fila + 1) * (columna + 1)
        }
    }

    // Segundo bucle anidado para mostrar el contenido de la matriz en consola
    for (const auto& fila : matriz) { // Recorre cada fila usando un iterador de referencia constante
        for (int valor : fila) { // Recorre cada valor dentro de la fila actual
           cout << valor << "\t";// Imprime el valor seguido de una tabulación (\t) para dar formato de tabla
        }

        // Salto de línea al terminar de imprimir todos los valores de una fila
        cout << endl;
    }

    return 0; // Indica que el programa finalizó correctamente
}
