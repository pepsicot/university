#include <iostream>

void my_sort(int* arr, const int size);

int main() {
    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    if (!std::cin || size <= 0) {
        std::cout << "Некорректный размер массива\n";
        return 1;
    }
    int* arr = new int[size];
    std::cout << "Введите элементы массива: ";
    for (int i = 0; i < size; i++) {
        if (!(std::cin >> arr[i])) {
            delete[] arr;
            return 1;
        }
    }
    std::cout << "Массив до сортировки: ";
    for (int i = 0; i < size; i++) std::cout << arr[i] << " ";
    std::cout << std::endl;
    my_sort(arr, size);
    std::cout << "Массив после сортировки: ";
    for (int i = 0; i < size; i++) std::cout << arr[i] << " ";
    std::cout << std::endl;
    delete[] arr;
    return 0;
}

void my_sort(int* arr, const int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
