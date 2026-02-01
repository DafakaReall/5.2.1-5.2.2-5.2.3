// HW5.2.1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

// Линейный поиск (шаблон)
template <typename T>
int linearSearch(const T a[], int size, T key) {
    for (int i = 0; i < size; i++) {
        if (a[i] == key)
            return i;
    }
    return -1;
}

// Бинарный поиск (шаблон, массив должен быть отсортирован)
template <typename T>
int binarySearch(const T a[], int size, T key) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (a[mid] == key)
            return mid;
        else if (a[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int a[] = { 1, 3, 5, 7, 9 };
    int n = sizeof(a) / sizeof(a[0]);

    int key1 = 7;
    int key2 = 4;

    std::cout << "Linear search 7: " << linearSearch(a, n, key1) << std::endl;
    std::cout << "Linear search 4: " << linearSearch(a, n, key2) << std::endl;

    std::cout << "Binary search 7: " << binarySearch(a, n, key1) << std::endl;
    std::cout << "Binary search 4: " << binarySearch(a, n, key2) << std::endl;

    return 0;
}
