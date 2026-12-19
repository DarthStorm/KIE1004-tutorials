#include <iostream>
#include <cmath>
#include <iomanip> // for setprecision()
using namespace std;

int main ()
{
	int number, counter;
	double result;

	cout << "=== Square Root Calculator ===" << endl;
	for (counter = 1; counter < 6; counter ++) { // int counter = 1, counter ++ not --
		number = counter * 10;
		result = sqrt(number);

		cout << "Square root of " << number
			 << " is " << setprecision(4) << result << endl;
	}
	
	cout << "Calculation completed!" << endl;

	return 0;
}
