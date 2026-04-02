#include <stdio.h>
#include "bubblesort.h"
#include "locale.h"

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    setlocale(LC_ALL, "");
    int arr[] = { 64, 34, 25, 12, 22, 11, 90 };
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Исходный массив: ");
    printArray(arr, size);

    bubbleSort(arr, size);

    printf("Отсортированный массив: ");
    printArray(arr, size);

    return 0;
}