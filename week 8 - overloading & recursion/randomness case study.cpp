#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // initialize random number generator

    // argument of time(arg) is a pointer to a value that you want to store the time in
    srand(static_cast<unsigned int>(time(nullptr)));  

    for (int i = 1; i <= 20; i++) {
        cout << setw(10) << (1 + rand() % 6);
        if (i  % 5 == 0) {
            cout << '\n';
        }
    }

    // also
    std::cout << "\n" << RAND_MAX; // 32767

    return 0;
}
