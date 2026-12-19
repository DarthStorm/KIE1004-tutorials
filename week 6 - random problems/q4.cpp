#include <iostream>
// hi prof

double interpolate(double a, double fa, double c, double fc, double b) {
    return fa + (b-a)/(c-a) * (fc - fa);
}

int main() {
    double a{},fa{},c{},fc{},b{};
    std::cout << "Enter a point a, f(a): ";
    std::cin >> a >> fa;
    
    std::cout << "Enter a point c, f(c): ";
    std::cin >> c >> fc;

    std::cout << "Enter a value b between a and c: ";
    std::cin >> b;

    if (a == c) {
        std::cout << "Values of a and c were the same (" << a << "). Exiting...";
        return 0;
    }

    if (a < c) {
        if (!(a < b && b < c)) {
            std::cout << "b(" << b << ") is not within a(" << a << ") and c(" << c << "). Exiting...";
            return 0;
        }
    } else if (a > c) {
        if (!(c < b && b < a)) {
            std::cout << "b(" << b << ") is not within c(" << c << ") and a(" << a << "). Exiting...";
            return 0;
        } 
    }

    std::cout << "Interpolation result: " << interpolate(a,fa,c,fc,b) << "\n"; 
    return 0;
}
