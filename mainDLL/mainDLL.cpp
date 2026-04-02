#include <iostream>
#include "..\\BubbleSortDLL\\bubblesort.h"

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    std::cout << "=== Тест динамической библиотеки BubbleSortDLL ===\n\n";

    int arr1[] = { 64, 34, 25, 12, 22, 11, 90 };
    int size1 = sizeof(arr1) / sizeof(arr1[0]);

    std::cout << "Тест 1 (базовая сортировка):\n";
    std::cout << "Исходный массив: ";
    printArray(arr1, size1);

    bubbleSort(arr1, size1);

    std::cout << "После сортировки: ";
    printArray(arr1, size1);
    std::cout << std::endl;

    return 0;
}