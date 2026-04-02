#define LIB_TYPE EXPLICIT_DYNAMIC_LIB

#if LIB_TYPE == EXPLICIT_DYNAMIC_LIB

#include <Windows.h>
#include <iostream>

typedef void (*SortFunc)(int*, int);

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int arr[] = { 64, 34, 25, 12, 22, 11, 90 };
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Исходный массив: ";
    printArray(arr, size);

    HINSTANCE hdll = LoadLibrary(L"BubbleSortDLL.dll");
    if (!hdll) {
        hdll = LoadLibrary(L"..\\x64\\Debug\\BubbleSortDLL.dll");
        if (!hdll) {
            std::cout << "Не удается загрузить BubbleSortDLL.dll." << std::endl;
            return 1;
        }
    }

    FARPROC ptr = GetProcAddress(hdll, "bubbleSort");
    if (!ptr) {
        std::cout << "Не удается найти функцию bubbleSort." << std::endl;
        FreeLibrary(hdll);
        return 1;
    }

    SortFunc bubbleSort = (SortFunc)ptr;
    bubbleSort(arr, size);

    std::cout << "Отсортированный массив: ";
    printArray(arr, size);

    FreeLibrary(hdll);

    return 0;
}

#endif