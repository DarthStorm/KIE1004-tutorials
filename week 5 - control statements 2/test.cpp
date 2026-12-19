#include <iostream>
#include <cmath>

int f(int height, int x) {
    return 2 * abs(x - (height-2)/2 -1) + 1;
}

int main() {
    int height = 9;
    for (int i = 1; i < height-1; i++) {
        std::cout << f(height, i) << " ";
    }

    std::cout << 2300 * 0.01;
    
}
