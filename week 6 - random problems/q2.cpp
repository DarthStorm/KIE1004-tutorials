/*
Q2: Area and Perimeter of Triangle
Write a program that asks the user to input the lengths of the three
sides of a triangle. Then, the program should output the computed
area and perimeter. The area of an arbitrary triangle can be computed
using the formula
𝑎𝑟𝑒𝑎 = sqrt(𝑠 (𝑠 − 𝑎) (𝑠 − 𝑏) (𝑠 − 𝑐))
where a, b, and c are the lengths of the sides, and s is the
semiperimeter.
𝑠 = (𝑎 + 𝑏 + 𝑐)/2
Note that not all combinations of a, b, and c produce a triangle. For a
triangle to be valid, the sum of the side lengths of any 2 sides of a
triangle must exceed the length of the third side. Your program should
produce correct results for legal data and warning message for illegal
combinations.

*/

#include <iostream>
#include <cmath>
#include <algorithm>

void print_area_and_perimeter(double a, double b, double c) {
    double p = (a+b+c);
    double s = p/2;
    double A = std::sqrt(s * (s-a) * (s-b) * (s-c));
    std::cout << "Perimeter: " << p << "\nArea: " << A << "\n";
}

int main() {
    double a{}, b{}, c{};
    std::cout << "Enter the side lengths of a triangle: ";
    std::cin >> a >> b >> c;
    // triangle inequality theorem = for all combinations of a, b, and c if a+b <= c it is not a valid triangle
    // if a + b == c, they form a line

    // validation
    if (a <= 0 || b <= 0 || c <= 0) {
        std::cout << "Please supply positive side lengths.";
        return 0;
    }

    double max_val = a;
    if (b > max_val) {
        max_val = b;
    }
    if (c > max_val) {
        max_val = c;
    }

    double length_sum = a+b+c;

    if (length_sum - max_val < max_val) {
        std::cout << "Invallid triangle!";
        return 0;
    } else if (length_sum - max_val == max_val) {
        std::cout << "The triangle is a straight line.";
        return 0;
    }
    
    print_area_and_perimeter(a,b,c);
}
