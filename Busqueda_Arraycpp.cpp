
/*
#include <iostream> 
using namespace std; 

int main() {

    // Declaración e inicialización de un arreglo de enteros desordenado
    int arreglo[] = { 1, 5, 8, 2, 3, 9, 4 };
    int clave;              // Variable para almacenar el valor que el usuario quiere buscar
    bool encontrado = false; // Variable de control (bandera) para saber si se halló el número


    // Solicitar al usuario que ingrese el número a buscar
    cout << "Ingresa un numero a buscar: ";
    cin >> clave;

    // Cálculo dinámico del tamaño del arreglo (bytes totales / bytes de un elemento)
    int tamano = sizeof(arreglo) / sizeof(arreglo);

    // Algoritmo de Búsqueda Lineal: recorre el arreglo posición por posición
    for (int i = 0; i < tamano; i++) {
        // Compara el elemento actual del arreglo con la clave buscada
        if (arreglo[i] == clave) {

            // Si coincide, imprime la posición (índice) donde se encontró
            cout << "Numero encontrado en la posicion: " << i << endl;
            encontrado = true; // Cambia el estado de la bandera a verdadero
            break;             // Sale del bucle for inmediatamente al encontrar el valor
        }
    }

    // Evaluación final: si después de recorrer todo el array 'encontrado' sigue siendo falso
    if (!encontrado) {
        cout << "Numero no encontrado en el array" << endl;
    }

    return 0; 
}

*/