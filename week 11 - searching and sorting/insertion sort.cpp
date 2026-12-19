/**
 * Split data into 2 groups:
 * sorted list and unsorted list
 * 
 * Insert each element of the unsorted list into its correct position in a sorted portion of the list
 * Algorhithm starts with 2nd element; first element in array is assumed to be sorted
 */

#include <iostream>

void printarr(int arr[], int arr_size) {
    std::cout << "[ ";

    for (int i = 0; i < arr_size; i++) {
        std::cout << arr[i];

        if (i < arr_size - 1) {
            std::cout << ", ";
        }
    }

    std::cout << " ]\n";
}

void swap(int& a, int& b) {
    int tmp = a;
    a = b;
    b = tmp;
}

void insertion_sort_old(int arr[], int arr_size) {
    if (arr_size == 1) {
        return;
    }
    for (int i = 1; i < arr_size; i++) {
        // std::cout << "i = " << i << ", arr = "; 
        // printarr(arr, arr_size);
        if (arr[i-1] > arr[i]) {
            int j = i;
            while (arr[j-1] > arr[j]) {
                swap(arr[j-1], arr[j]);
                j--;
                if (j-1 < 0) {
                    break; // must have swapped it to very bottom of list
                }
                // std::cout << "i = " << i << ", j = " << j << ", arr = ";
                // printarr(arr, arr_size);

            }
        }
    }
}

void insertion_sort(int arr[], int arr_size) {
    for (int i = 1; i < arr_size; i++) {
        // will pick back up from i
        // j will go backwards
        int j = i;
        while (j > 0 && arr[j-1] > arr[j]) {
            swap(arr[j-1], arr[j]);
            j--;
        }
    }
}


int main() {
    // Test 1: Unsorted array
    int arr1[5] = {5, 3, 4, 1, 2};
    insertion_sort_old(arr1, 5);
    printarr(arr1, 5);
    return 0;
}
