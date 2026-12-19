/**
in multidimensional arrays,
only the first dimension decays
it decays to a pointer of type int(*) [3]

int (*ptr) [3] = pointer to 3 ints
int *ptr [3] = 3 pointers to ints

*/

#include <iostream>

void printArray(const int[][3], int);


int main() {
    int myArray[][3] = {{8, 2, 4}, {7, 5, 2}};
    printArray(myArray, 2);
}

// Print the contents of rows-by-3 array (columns is fixed).
void printArray(const int array[][3], int rows) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < 3; ++j)
            std::cout << array[i][j] << " ";
        std::cout << std::endl;
    }
    std::cout << "\nSize: " << sizeof(array[0]) / sizeof(array[0][0]);
}