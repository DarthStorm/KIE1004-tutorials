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
#include <vector>

template <typename T>
T min(std::vector<T> nums) {
    T min_num = (nums.size() == 0? 0 : nums[0]);
    for (const T& n : nums) {
        if (n < min_num) {
            min_num = n;
        }
    }
    return min_num;
}

int main() {
    std::vector<int> nums {3,4,5,7,8,5,3,45,67,4,5,6,7,-3,6};

    std::cout << "The minimum of {";

    size_t l = nums.size();
    for (size_t i = 0; i < l; i++) {
        int n = nums[i];
        std::cout << n << (i == l-1 ? "" : " ");
    }
    std::cout << "} is " << min(nums) << "\n";

    return 0;
}
