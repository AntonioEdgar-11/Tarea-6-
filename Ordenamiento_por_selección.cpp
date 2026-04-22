/*
#include <iostream>
using namespace std;

// Función para implementar el algoritmo de ordenamiento por selección (Selection Sort)
void selectionSort(int arr[], int n) {
    // El bucle externo mueve el límite de la parte no ordenada del arreglo
    for (int i = 0; i < n - 1; i++) {
        // Se asume que el primer elemento de la parte no ordenada es el mínimo
        int minIdx = i;

        // El bucle interno busca el elemento más pequeño en el resto del arreglo
        for (int j = i + 1; j < n; j++) {
            // Si encontramos un valor menor al que teníamos guardado
            if (arr[j] < arr[minIdx]) {
                minIdx = j; // Actualizamos el índice del nuevo valor mínimo
            }
        }

        // Intercambiamos el valor mínimo encontrado con el primer elemento de la parte no ordenada
        swap(arr[i], arr[minIdx]);
    }
}

int main() {
    // Inicialización del arreglo con valores desordenados
    int arr[] = { 64, 25, 12, 22, 11 };

    // Cálculo del tamaño del arreglo (cantidad de elementos)
    int n = sizeof(arr) / sizeof(arr);

    // Llamada a la función para ordenar el arreglo
    selectionSort(arr, n);

    // Bucle para imprimir los elementos del arreglo ya ordenados
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0; 
}

*/