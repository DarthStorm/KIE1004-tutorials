/*
    Q1: Smallest Number
    a. Use a do…while loop to read a set of integers from the user.
    Set the sentinel value to be 9999.
    b. Read five numbers (each between 1 and 30) from the
    keyboard. If an invalid number is entered, prompt the user to
    key in again until five valid numbers within the range are
    obtained.
    c. Use a for statement to find the smallest of n numbers of
    integers
*/
#include <iostream>

int main() {
    for (int i = 0; i < 5; i++) {
        int num = 0;
        while (true) {
            std::cout << "Enter a number: ";
            std::cin >> num;
            if (1 <= num && num <= 30) {
                std::cout << "Your number was: " << num << "\n";
                break;
            }
            std::cout << "The number " << num << " was not between 1 and 30. Try again.\n";
        }
    }
}

