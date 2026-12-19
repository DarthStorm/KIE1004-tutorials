#include <iostream>
#include <iomanip>
using namespace std;

int main () {
	int ts = 5; // total students
	int sp = 0;
	int sf = 0; // students passed / failed
	
	for (int sn = 1; sn <= ts; sn++) {
		cout << "Student " << sn << "\n";
		int at = 3; // assessment total
		int as = 0; // assessment sum
		for (int a = 1; a <= at; a++) {
			cout << "Enter Assessment " << a << " marks: ";
			int am = 0; // assessment marks
			cin >> am;
			as += am;
		}
		double avg = (1.0 * as) / at;
		cout << fixed;
		cout << "Average Marks: " << setprecision(2) << avg << "\nStatus: " << (avg>=50?"PASSED":"FAILED") << '\n';
		cout << defaultfloat;
		if (avg >=50) {
			sp++;
		} else {
			sf++;
		}
	}

	cout << "Total Students: " << ts << "\nStudents Passed: " << sp << "\nStudents Failed: " << sf;

	return 0;
}
