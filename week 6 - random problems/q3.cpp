#include <iostream>

int main() {
    int bin{};

    std::cout << "Enter a binary number only containing 0 and 1: ";
    std::cin >> bin;

    int b = bin;

    int d{};

    int p2 = 1; // power of 2
    while (b > 0) {
        int v = b % 10;
        if (v == 1) {
            d += p2; 
        } else if (v != 0) {
            std::cout << "Invalid binary representation, exiting...";
            return 0;
        } // if v == 0, do nothing

        p2 *= 2;
        b /= 10;
    }

    std::cout << "Decimal representation of " << bin << " is " << d << "\n";
}
