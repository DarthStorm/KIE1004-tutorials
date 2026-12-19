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
    do {
        int num{};
        std::cout << "Enter an integer, or type 9999 to break: ";
        std::cin >> num;
        if (num == 9999) {
            std::cout << "Exiting...";
            break;
        }
        std::cout << "Your number was: " << num << "\n";
    } while (true);
    
    return 0;
}
