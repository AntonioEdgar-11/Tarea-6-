/*

#include <iostream>
#include <algorithm> // Librería necesaria para usar la función sort

using namespace std;

int main() {
    // Declaración e inicialización de un arreglo unidimensional de enteros
    int arreglo[] = { 1, 5, 8, 2, 3, 9, 4 };
    int clave;              // Variable para almacenar el número que el usuario desea buscar
    bool encontrado = false; // Bandera booleana para indicar si se halló el valor
    int indice = -1;         // Variable para guardar la posición del elemento encontrado

    // Cálculo del tamaño del arreglo dividiendo el peso total entre el peso de un solo elemento
    int tamano = sizeof(arreglo) / sizeof(arreglo);

    // Ordenamiento del arreglo (requisito indispensable para que la búsqueda binaria funcione)
    sort(arreglo, arreglo + tamano);

    // Impresión del arreglo ya ordenado en la consola
    cout << "Array ordenado: ";
    for (int n : arreglo) cout << n << " ";
    cout << endl;

    // Solicitud del número a buscar al usuario
    cout << "Ingresa un numero a buscar: ";
    cin >> clave;

    // Inicialización de los límites para el algoritmo de búsqueda binaria
    int izquierda = 0;           // Límite inferior
    int derecha = tamano - 1;    // Límite superior

    // Bucle principal de la búsqueda binaria
    while (izquierda <= derecha) {
        // Cálculo del punto medio para dividir el rango de búsqueda
        // Se hace de esta forma para evitar un posible desbordamiento de memoria
        int medio = izquierda + (derecha - izquierda) / 2;

        // Caso 1: El valor en el punto medio es la clave que buscamos
        if (arreglo[medio] == clave) {
            encontrado = true;
            indice = medio;
            break; // Se rompe el bucle al encontrar el elemento
        }
        // Caso 2: El valor medio es menor a la clave, se descarta la mitad izquierda
        else if (arreglo[medio] < clave) {
            izquierda = medio + 1; // Buscar en la mitad derecha
        }
        // Caso 3: El valor medio es mayor a la clave, se descarta la mitad derecha
        else {
            derecha = medio - 1; // Buscar en la mitad izquierda
        }
    }

    // Condicional para informar al usuario el resultado de la búsqueda
    if (encontrado) {
        cout << "Numero encontrado en la posicion: " << indice << endl;
    }
    else {
        cout << "Numero no encontrado" << endl;
    }

    return 0; // Finalización del programa
}

*/