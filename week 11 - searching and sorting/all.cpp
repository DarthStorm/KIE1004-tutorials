#include <iostream>
#include <cstdlib>
#include <cassert>
#include <string>

/**
 * Generates a random integer between `low` and `high` inclusive.
 */
int randint(int low, int high) {
    static bool has_ran = false;
    if (!has_ran) {
        has_ran = true;
        std::srand(static_cast<unsigned int>(std::time(nullptr)));
    }

    if (low > high) {
        int tmp = low;
        low = high;
        high = tmp;
    }
    return std::rand() % (high-low + 1) + low;
}

/**
 * Prints an array (with newline).
 */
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

int linear_search(int arr[], int key, int arr_length) {
    for (int i = 0; i < arr_length; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int linear_search_verbose(int arr[], int key, int arr_length) {
    int comparison_count = 0;

    for (int i = 0; i < arr_length; i++) {
        comparison_count++;
        if (arr[i] == key) {
            return i;
        }
    }
    std::cout << "Number of comparisons: " << comparison_count << "\n";
    return -1;
}

template <size_t array_length>
void random_fill(int (&arr)[array_length]) {
    assert(array_length <= 200);
    for (int i = 0; i < static_cast<int>(array_length); i++) {
        int target_number{};
        int idx{};
        do {
            target_number = randint(1,200);
            idx = linear_search(arr, target_number, array_length);
        } while (idx != -1);
        
        arr[i] = target_number;
    }
}

/**
 * done in [32:15.95] wow that was hard
 */
int wk11_q1() {
    std::cout << "n = ";
    int n;
    std::cin >> n;
    
    std::cout << "key = ";
    int key;
    std::cin >> key;

    int arr[200]{};
    random_fill(arr); // int arr[n]

    int idx = linear_search_verbose(arr, key, n);
    std::cout << "Array = ";
    printarr(arr, n);
    if (idx == -1) {
        std::cout << "Key " << key << " not found...\n";
    } else {
        std::cout << "Key " << key << " found at index " << idx << ".\n";
    }
    
    return 0;
}

/**
 * Performs insertion sort in-place.
 * @returns the number of comparisons.
 */
int insertion_sort(int arr[], int arr_length) {
    int comparison_count = 0;
    if (arr_length <= 1) {
        return comparison_count;
    }
    for (int i = 1; i < arr_length; i++) {
        int j = i;
        while (j > 0 && (-arr[j-1] > -arr[j])) {
            comparison_count++;
            // swap
            int tmp = arr[j-1];
            arr[j-1] = arr[j];
            arr[j] = tmp;
            // decrement
            j--;
        }
    }

    return comparison_count;
}

/**
 * done in [21:07:91], prof wasnt lying when he said it will get harder
 */
int wk11_q2() {
    std::cout << "Size of array (n): ";
    int n{};
    std::cin >> n;
    if (n <= 0) {
        std::cout << "Size of array must be a positive integer. Exiting...";
        return -1; // you DESERVE IT
    }

    std::cout << "Input " << n << " integers, delimited by spaces.\n";
    int arr[1024]{};
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }
    std::cin.ignore(32767, '\n');

    std::cout << "\nSorting array...\n";

    int comparison_count = insertion_sort(arr, n);
    std::cout << "Comparisons made: " << comparison_count << "\n";
    std::cout << "Sorted array: ";
    printarr(arr, n);
    return 0;
}

int get_number_length(int x) {
    return static_cast<int>(std::to_string(x).length());
}

/**
 * Sorts an array with selection sort. Prints its sorting process.
 * When done, prints the sorted array and the number of comparisons.
 */
void selection_sort_verbose(int arr[], int arr_length) {
    int swap_counter = 0;
    for (int i = 0; i < arr_length; i++) {
        int smallest_idx = i;
        printarr(arr, arr_length);
        for (int j = i; j < arr_length; j++) {
            if (arr[j] < arr[smallest_idx]) {
                smallest_idx = j;
            }
        }
    
        // printing loop
        std::cout << " ";
        for (int k = 0; k < arr_length; k++) {
            if (k == i) {
                std::cout << "o";
            } else if (k == smallest_idx) {
                std::cout << "^";
            } else {
                std::cout << " ";
            }
            for (int m = 0; m < get_number_length(arr[k]) + 1; m++) {
                std::cout << " ";
            }
        }
        std::cout << "\n";

        // swap arr[i], arr[smallest_idx]
        if (smallest_idx != i) {
            std::cout << "Swapping value " << arr[i] << " (index " << i << ") with value " << arr[smallest_idx] << " (index " << smallest_idx << ")\n";
            int tmp = arr[i];
            arr[i] = arr[smallest_idx];
            arr[smallest_idx] = tmp;
            swap_counter++;
        } else {
            std::cout << arr[i] << " is the smallest value - no swaps required\n";
        }
        
    }

    std::cout << "Sorted array: ";
    printarr(arr, arr_length);
    std::cout << "Total number of swaps: " << swap_counter;
}

/**
 * this took 20 mins
 * why are these questions genuinely so long
 */
int wk11_q3() {
    std::cout << "Enter the size of the array (n): ";
    int n{};
    std::cin >> n;
    std::cout << "Enter " << n << " numbers, delimited by spaces.\n";
    int arr[1024]{};
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }

    selection_sort_verbose(arr, n);

    return 0;
}

int main() {
    wk11_q3();
}