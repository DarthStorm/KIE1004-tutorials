#include <iostream>
#include <iomanip>
#include <cmath>
#include <vector>

int wk5_q1() {
    // 1 2 4 5 6
    // The final value of x is: 7

    using namespace std;

    int x;
    for ( x = 1; x <= 10; x++ )
    {
        if ( x == 7 )
        break;

        if ( x == 3 )
        continue;

        cout << x << " ";
    }
    cout << endl << "The final value of x is: " << x << endl;
    return 0;
}

int wk5_q2() {
    std::cout << "***Multiplication Table***\n";
    
    // top part
    std::cout << "      "; // padding at beginning
    for (int x = 1; x <= 10; x++) {
        std::cout << std::setw(4) << x << " ";
    }
    std::cout << "\n";

    for (int y = 1; y <= 10; y++) {
        std::cout <<  std::setw(4) << y << " |";
        for (int x = 1; x <= 10; x++) {        
            std::cout << std::setw(4) <<  x * y << " ";
        }
        std::cout << "\n";
    }

    return 0;
}

// 30 mins endeavour 

int wk5_q3() {
    int height = 0;
    while (!(height%2 == 1 && height >= 3)) {
        std::cout << "Specify the height of the egg timer. Must be an odd number greater than or equal to 3.\nHeight: ";
        std::cin >> height;
        if (height%2 == 0) {
            std::cout << height << " is not an odd number — try again.\n";
            continue;
        } else if (height < 3) {
            std::cout << height << " is less than 3 — try again.\n";
            continue;
        } else {
            break;
        }
    }

    for (int i = 0; i < height; i++) {
        // top and bottom parts
        if (i == 0 || i == height - 1) {
            for (int j = 0; j < height; j++) {
                std::cout << '#';
            }
            std::cout << '\n';
            continue;
        }

        int asterisk_count = 2 * abs(i - (height-2)/2 -1) + 1; // found with math
        int space_padding = (height - 2 - asterisk_count) / 2;
        for (int j = 0; j < height; j++) {
            if (j == 0 or j == height - 1) {
                std::cout << '#';
                continue;
            } else if (j >= space_padding + 1 && j <= height - space_padding - 2) { // again found with math
                std::cout << '*';
            } else {
                std::cout << ' ';
            }
        }
        std::cout << '\n';
    }
    return 0;
}

int wk5_q4() {
    std::vector<int> primes {2,3,5,7}; // ordered
    for (int num = 10; num <= 500; num++) {

        // dont bother checking past this, int rounds down positive numbers so +1 is used just in case
        int largest_check = static_cast<int>(sqrt(num)) + 1; 
        
        bool isprime = true;
        for (int prime: primes) {
            if (num % prime == 0) {
                isprime = false;
            }

            if (prime > largest_check) {
                break;
            }
        }
        if (isprime) {
            primes.push_back(num);
        }
    }

    std::cout << "Number of prime numbers larger than 10: " << primes.size() - 4 << "\n"; // account for 2,3,5,7
    std::cout << "Primes larger than 10: \n";
    for (int prime : primes) {
        if (prime < 10) {
            continue;
        }
        std::cout << prime << "\n";
    }
    
    return 0;
}

int wk5_q5() {

    double sum = 0;
    std::cout << "    n     pi\n";
    std::cout << std::fixed << std::setprecision(5);
    for (int i = 1; i <= 500; i++ ) {
        sum += 4 / (static_cast<double>(i) * 2 - 1) * (i%2==0?-1:1);
        if (i%10 == 0) {
            std::cout << std::setw(5) << i << std::setw(10) << sum << "\n";
        }
    }

    return 0;
}

int calc_tax_cents(int income_cents) {
    int tax = 0;
    if (income_cents <= 5000 * 100) {
        return tax;
    }


    income_cents -= 5000 * 100;
    
    if (income_cents <= 15000 * 100) {
        tax += income_cents / 100 * 1;
        return tax;
    }
    
    income_cents -= 15000 * 100;
    tax += 15000;
    
    if (income_cents <= 15000 * 100) {
        tax += income_cents / 100 * 3;
        return tax;
    }
    
    income_cents -= 15000 * 100;
    tax += 15000 * 3;
    
    tax += income_cents / 100 * 6;
    
    return tax;

}

int wk5_q6() {
    std::cout << std::fixed << std::setprecision(2);
    while (true) {
        std::cout << "Enter your monthly income (type -1 to exit): RM";
        int income{};
        std::cin >> income;
        if (income < 0) {
            std::cout << "Exiting...";
            return 0;
        }

        std::cout << "You are taxed RM" << static_cast<double>(calc_tax_cents(income * 100)) / 100 << "\n";
    }  
}

int main(){
    // wk5_q1();
    // wk5_q2();
    // wk5_q3(); // 30 mins
    // wk5_q4(); // 17 mins
    // wk5_q5(); // 7 mins
    // wk5_q6(); // 20 mins and the example is just wrong again
}
