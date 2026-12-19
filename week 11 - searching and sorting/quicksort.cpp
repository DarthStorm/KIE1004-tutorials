/**
 * Split data into 2 groups:
 * sorted list and unsorted list
 */

#include <iostream>
#include <utility> // for swap

using std::swap;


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

/**
 * Sorts the array `arr` in place with the Quicksort algorhithm.
 * https://www.geeksforgeeks.org/dsa/quick-sort-algorithm/
 */
void quicksort(int arr[], int arr_size) {
    // choose a pivot (first, last, random, median, etc...)
    // all elements smaller than pivot go to left
    // all elements larger than pivot go to right
    // recursively call
    // base case: 1 element left in sub array

    // base case
    if (arr_size <= 1) {
        return;
    }

    // choose a pivot
    // either choose random number or choose median
    // and then move it to the end
    // however i dont feel like doing that today
    // just have the pivot at the end
    int pivotnum = arr[arr_size-1];

    // lomuto's algorhithm for partitioning
    // this version only works when pivot is at end
    int i = -1;
    int j{};
    for (j = 0; j < arr_size; j++) {
        if (arr[j] < pivotnum) {
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i+1], arr[j-1]); // pivot index is guaranteed to be i+1
    
    int pivotidx = i+1;

    quicksort(arr, pivotidx);
    quicksort(arr+pivotidx+1, arr_size - pivotidx - 1);
}


int main() {
    // Test 1: Unsorted array
    int arr1[5] = {5, 3, 4, 1, 2};
    quicksort(arr1, 5);
    printarr(arr1, 5);
    return 0;
}
