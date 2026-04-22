/*
#include <iostream>
using namespace std;

// Función para implementar el algoritmo de ordenamiento de burbuja (Bubble Sort)
void bubbleSort(int arr[], int n) {
    // El bucle externo controla cuántas pasadas realizamos
    for (int i = 0; i < n - 1; i++) {
        // El bucle interno compara elementos adyacentes y los intercambia si están desordenados
        // Se resta 'i' porque después de cada pasada, el elemento más grande ya está en su posición final
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) { // Si el elemento actual es mayor al siguiente
                swap(arr[j], arr[j + 1]); // Intercambiamos sus posiciones
            }
        }
    }
}

// Función para imprimir los elementos de un arreglo
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Declaración e inicialización de un arreglo desordenado
    int arr[] = { 5, 2, 9, 1, 5, 6 };

    // Cálculo del tamaño del arreglo
    int n = sizeof(arr) / sizeof(arr);

    // Llamada a la función de ordenamiento
    bubbleSort(arr, n);

    // Impresión del arreglo ya ordenado
    printArray(arr, n);

    return 0; 
}


*/