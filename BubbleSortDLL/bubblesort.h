#pragma once

#ifdef BUBBLESORTDLL_EXPORTS
#define BUBBLESORT_API __declspec(dllexport)
#else
#define BUBBLESORT_API __declspec(dllimport)
#endif

extern "C" {
    BUBBLESORT_API void bubbleSort(int* arr, int size);
    BUBBLESORT_API void bubbleSortOptimized(int* arr, int size);
}