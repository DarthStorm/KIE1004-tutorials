#include <iostream>

using namespace std;

int main() {
    int numbers[] = {5,10,15,20,25};

    int sum = 0;
    cout << "Array = "; 
    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
        sum += numbers[i];
    }
    cout << "\nSum of elements: " << sum << "\n";
    
}