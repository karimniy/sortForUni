#pragma once

#ifdef __cplusplus
extern "C" {
#endif

    /**
     * Сортирует массив целых чисел методом пузырька
     * @param arr - указатель на массив
     * @param size - размер массива
     */
    void bubbleSort(int* arr, int size);

    /**
     * Сортирует массив целых чисел методом пузырька с оптимизацией
     * @param arr - указатель на массив
     * @param size - размер массива
     */
    void bubbleSortOptimized(int* arr, int size);

#ifdef __cplusplus
}
#endif