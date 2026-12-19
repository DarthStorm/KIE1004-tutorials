#include <iostream>
#include <utility> // for std::swap

void printarr(int arr[], int arr_size) {
    std::cout << "[";

    for (int i = 0; i < arr_size; i++) {
        std::cout << arr[i];

        if (i < arr_size - 1) {
            std::cout << ", ";
        }
    }

    std::cout << "]\n";
}

void selection_sort_old(int arr[], int arr_size) {
    for (int i = 0; i < arr_size; i++) {
        int smallest_idx = i;
        for (int j = i; j < arr_size; j++) {
            if (arr[j] < arr[smallest_idx]) {
                smallest_idx = j;
            }
        }
        std::swap(arr[smallest_idx], arr[i]);
    }
}

void selection_sort(int arr[], int arr_size) {
    for (int i = 0; i < arr_size - 1; i++) {
        int smallest_idx = i;
        for (int j = i + 1; j < arr_size; j++) {
            if (arr[j] < arr[smallest_idx]) {
                smallest_idx = j;
            }
        }
        if (smallest_idx != i) {
            std::swap(arr[smallest_idx], arr[i]);
        }
    }
}

int main() {
    // Test 1: Unsorted array
    int arr1[5] = {5, 3, 4, 1, 2};
    selection_sort(arr1, 5);
    printarr(arr1, 5);
    return 0;
}