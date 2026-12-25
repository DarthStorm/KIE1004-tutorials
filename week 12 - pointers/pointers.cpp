#include <iostream>
using namespace std;

int main() {
    int sum = 255;
    double average = 4.45015E-308;
    int *ptrSum = &sum;

    cout << "Value of sum: " << sum << endl;
    cout << "Address of sum: " << &sum << endl;
    
    cout << "Value of average: " << average << endl;
    cout << "Address of average: " << &average << endl;


    cout << "Value of ptrSum: " << ptrSum << endl;
    cout << "Address of ptrSum: " << &ptrSum << endl;
    cout << "Value pointed to: " << *ptrSum << endl;

    return 0;
}