#include <iostream>

/**
 * Linear search algorithm.
 * @param arr Array
 * @param key Search key (item that you want to find)
 * @param arraySize Size of the array
 * @returns the key of the item in the array, or -1 if not found 
 */
int linearSearch(const int arr[], const int item, const int arraySize) {
    for (int i = 0; i < arraySize; i++) {
        if (arr[i] == item) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[6] = {2, 4, 7, 3, 8, 1};
    std::cout << linearSearch(arr, 4, 6); // outputs 1; 4 is in idx 1
    return 0;
}