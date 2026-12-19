#include <iostream>
#include <iomanip>
#include <cmath>

int sum(int x, int  y) {
    int result = 0;
    result = x+y;
    return result; // no return in original
}

void f(double a) {
    using namespace std;
    // no redeclaration of a as int
    // if you want that static_cast it to an int
    cout << a << endl;
}

void product() {
    using namespace std;
    int a = 0;
    int b = 0;
    int c = 0;
    cout << "Enter three integers: ";
    cin >> a >> b >> c;
    int result = a * b * c;
    cout << "Result is: " << result;
    // return result; discarded, function is void
}

/**
 * Given two numbers `a` and `b`, uses the Pythagorean theorem to calculate the hypotenuse of a right-angled triangle with those side lengths.
 */
double hypotenuse(double a, double b) {
    return sqrt(a*a + b*b);
}


// Week 7 Question 2
int wk7_q2() {
    std::cout << "Triangle       Side 1        Side 2          Hypotenuse\n";
    std::cout << "       1          3.0           4.0                 " << hypotenuse(3,4) << "\n";
    std::cout << "       2          5.0          12.0                 " << hypotenuse(5,12) << "\n";
    std::cout << "       3          8.0          15.0                 " << hypotenuse(8,15) << "\n";
    return 0;
}

// Returns the distance between two coordinates.
double distance(double x1, double y1, double x2, double y2) {
    double dx = x2-x1;
    double dy = y2-y1;
    return sqrt(dx*dx + dy*dy);
}

// Week 7 Question 3
int wk7_q3() {
    double x1{}, y1{}, x2{}, y2{};
    std::cout << "Enter the coordinate for point 1 (x1, y1): ";
    std::cin >> x1 >> y1;
    std::cout << "Enter the coordinate for point 2 (x2, y2): ";
    std::cin >> x2 >> y2;

    std::cout << "\nThe distance between the two points is " << distance(x1,y1,x2,y2);

    return 0;
}

/**
 * Returns true if `second` is a multiple of `first`, and false otherwise.
 */
bool multiple(int first, int second) {
    // uses properties of int div
    return (second / first) * first == second;
}

// Week 7 Question 4
int wk7_q4() {
    while (true) {
        std::cout << "Enter a pair of integers: ";
        int first{}, second{};
        std::cin >> first >> second;
        if (first == -1 || second == -1) {
            std::cout << "***END***";
            return 0;
        }
        std::cout << second << " is" << (multiple(first, second)? "" : " not") << " a multiple of " << first << ".\n\n";
    }
}

/**
 * Prints a rectangle of characters with a width of `width` and a height of `height`, using the character `fillChar`.
 */
void printCharRect(int width, int height, char fillChar) {
    if (width * height == 0) {
        return;
    }

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            std::cout << fillChar << " ";
        }
        std::cout << "\n";
    }
}


int main() {
    std::cout << "1a:\n\n";
    std::cout << "sum(4,6) = " << sum(4,6) << "\n";

    std::cout << "1b:\n\n";
    f(3.14);

    std::cout << "\n1c:\n\n";
    product();
    std::cout << "\n2.\n\n";
    wk7_q2();
    std::cout << "\n\n3.\n\n";
    wk7_q3();
    std::cout << "\n\n4.\n\n";
    wk7_q4();
    std::cout << "\n\n5.\n\n";
    printCharRect(6,2,'%');

    return 0;
}
