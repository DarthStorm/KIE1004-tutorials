#include <iostream>

/**
 * Linear search algorithm.
 * @param arr Array
 * @param key Search key (item that you want to find)
 * @param arraySize Size of the array
 * @returns the key of the item in the array, or -1 if not found 
 */
int linearSearch(const int arr[], const int item, const int arraySize) {
    int i = 0;
    for (; i < arraySize; i++) {
        if (arr[i] == item) {
            std::cout << "Comparisons: " << i+1 << "\n";
            return i;
        }
    }
    std::cout << "Comparisons: " << i << "\n";
    return -1;
}

int main() {
    int marks[10] = {65,78,45,90,56,82,78,88,60,75};
    std::cout << "Enter a mark: ";
    int targetmark{};
    std::cin >> targetmark;
    int res = linearSearch(marks, targetmark, 10);
    if (res == -1) {
        std::cout << "Mark not found.";
    } else {
        std::cout << "Mark found at position " << res;
    }
    return 0;
}