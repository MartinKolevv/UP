#include <iostream>

int* createArray(int size) {

    int* arr = new int[size];

    return arr;
}

void initArray(int* arr, int size) {

    for (int i = 0; i < size; i++) {

        std::cin >> arr[i];
    }
}

int* createInitArray(int size) {

    int* arr = createArray(size);

    initArray(arr, size);

    return arr;
}

void printArray(int* arr, int size) {

    for (int i = 0; i < size; i++) {

        std::cout << arr[i] << ' ';
    }

    std::cout << '\n';
}

void freeArray(int* arr) {

    delete[] arr;
}

int main() {

    int size;

    std::cin >> size;

    if (size < 0) {
        return -1;
    }

    int* arr = createInitArray(size);
    printArray(arr, size);
    freeArray(arr);

    std::cin >> size;

    if (size < 0) {
        return -1;
    }

    arr = createInitArray(size);
    printArray(arr, size);
    freeArray(arr);

    return 0;
}