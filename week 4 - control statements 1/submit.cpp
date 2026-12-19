#include <iostream>
#include <cmath> // for fabs()
#include <iomanip> // for std::setprecision() and std::fixed

int main() {
    double ed1{}, ed2{},ed3{},nc1{},nc2{},nc3{};

    
    std::cout << "Enter values in cm.\n" << std::fixed << std::setprecision(2);

    std::cout << "Enter eye distance and nose-chin distance for Image 1: ";
    std::cin >> ed1 >> nc1;

    std::cout << "Enter eye distance and nose-chin distance for Image 2: ";
    std::cin >> ed2 >> nc2;

    std::cout << "Enter eye distance and nose-chin distance for Image 3: ";
    std::cin >> ed3 >> nc3;

    double r1 = ed1/nc1;
    std::cout << "Ratio for Image 1 = " << r1 << "\n";
    double r2 = ed2/nc2;
    std::cout << "Ratio for Image 2 = " << r2 << "\n";
    double r3 = ed3/nc3;
    std::cout << "Ratio for Image 3 = " << r3 << "\n";

    double ad12 = fabs(r2-r1);
    std::cout << "Absolute difference between Image 1 and Image 2 = " << ad12 << "\n";
    double ad13 = fabs(r3-r1);
    std::cout << "Absolute difference between Image 1 and Image 3 = " << ad13 << "\n";
    double ad23 = fabs(r3-r2);
    std::cout << "Absolute difference between Image 2 and Image 3 = " << ad23 << "\n";
    
    // max(ad12, ad13, ad23)
    if (ad12 <= ad13 && ad12 <= ad23) {
        std::cout << "Best match is between images 1 and 2.";
    } else if (ad13 <= ad12 && ad13 <= ad23) {
        std::cout << "Best match is between images 1 and 3.";
    } else if (ad23 <= ad12 && ad23 <= ad13) {
        std::cout << "Best match is between images 2 and 3.";
    }
    return 0;
}
