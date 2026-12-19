#include <iostream>

// Adds two integers.
int add(int a, int b) {
    return a + b;
}

// Adds three integers.
int add(int a, int b, int c) {
    return a + b + c;
}

// Finds the factorial of a number, with recursion.
// Negative inputs will return 1.
int factorial(int n) {
    // recall 0! = 1
    if (n <= 1) { 
        return 1;
    }
    
    return n * factorial(n-1);
}

// Attempts to change `param` to 20.
// However, since it is (intentionally) passed by reference,
// this function effectively does nothing.
void dont_change([[maybe_unused]]int param) {
    param = 20;
}


// Changes `param` to 20.
void change(int& param) {
    param = 20;
}

// Swaps two variables in-place.
void swapNumbers(int &a, int &b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    std::cout << "1 + 2 = " << add(1,2) << "\n";
    std::cout << "1 + 2 + 3 = " << add(1,2,3) << "\n";

    std::cout << "Factorial of 15 is " << factorial(15) << "\n";

    int a = 10;
    std::cout << "Value of a: " << a << "\n";
    change(a);  
    std::cout << "Value of a after change() called: " << a << "\n";

    int b = 30;
    std::cout << "a = " << a << ", b = " << b << "\n";
    swapNumbers(a,b); 
    std::cout << "After swap: a = " << a << ", b = " << b << "\n";
    return 0;
}