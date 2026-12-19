#include <iostream>
using namespace std;

int main()
{
    int sum = 0;
    
    cout << "Even and odd number checker" << endl;
    
    for (int number = 1; number <= 10; number++)
    {
        if (number % 2 == 0)
        {
            cout << number << " is Even" << endl;
            sum = sum + number;
        }
        else
        {
            cout << number << " is Odd" << endl;
        }
    }
    
    cout << "Sum of even numbers = "
         << sum << endl;
         
    return 0;
}
