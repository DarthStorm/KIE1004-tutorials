// dont actually do this in exams btw just be normal
#include <iostream>

template <typename T>
void swap(T &a, T &b) {
    T tmp = a;
    a = b;
    b = tmp;
}


template <size_t arrLength>
void sort(int (&arr)[arrLength]) {
    for (size_t i = 0; i < arrLength - 1; i++) {
        for (size_t j = 0; j < arrLength - 1 - i; j++) {
            if (arr[j] < arr[j+1]) {
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

template <size_t arrLength>
void printArray(int (&arr)[arrLength]) {
    std::cout << "[";
    for (size_t i = 0; i < arrLength; i++) {
        std::cout << arr[i];
        if (i != arrLength - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]";
}

int main() {
    int arr[5] = {4,3,5,1,2};

    sort(arr);

    printArray(arr);
}