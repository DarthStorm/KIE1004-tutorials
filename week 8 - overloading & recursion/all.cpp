#include <iostream>
#include <ctime>
#include <cstdlib>
#include <random>

// question 1

/**
 * Week 8 Question 1
 * Checks if integers `a`, `b`, and `c` are equal.
 */
int eq3(int a, int b, int c)
{
    if ((a == b) && (a == c)) // b == c implied
        return 1;
    else
        return 0;
}

// question 2

// wk7 q2 a
int sum(int n) // assume n is nonnegative
{
    if (0 == n)
        return 0;
    else
        return n + sum(n - 1); // missing return
}

// wk7 q2 b
int sum(int x, int y)
{
    int result = 0;
    result = x + y;
    return result; // missing return
}

// wk7 q2 c
int randomNumber(){
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    return std::rand();
}

int wk8_q3() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    std::cout << "Random number from {0, 3, 6, 9, 12}: " << 3 * (std::rand() % 5) << "\n";
    std::cout << "Random number from {3, 5, 7, 9, 11, 13}: " << 2 * (std::rand() % 6) + 3 << "\n";
    std::cout << "Random number from {6, 10, 14, 18}: " << 4 * (std::rand() % 4) + 6 << "\n";

    return 0;
}

double calculate_harmonic(int num) {
    if (num < 1) {
        std::cout << "Number " << num << " is less than 1. Returning 1.";
        return 1;
    }

    if (num == 1) {
        return 1;
    }
    return calculate_harmonic(num - 1) + 1/(1.0 * num);
}

void calculate_harmonic(int n, double& store) {
    if (n <= 1) {
        store = 1;
        return;
    }

    calculate_harmonic(n-1, store);
    store += 1/(1.0 * n);
}

int wk8_q4() {
    std::cout << "Harmonic Series Test Cases\n";
    for (int n = 1; n < 10; n++) {
        double store{};
        calculate_harmonic(n, store);
        std::cout << "When n = " << n << ":\nBy value: " << calculate_harmonic(n) << "\nBy reference: " << store << "\n\n";
    }
    std::cout << "--End Test--";
    return 0;
}

bool flip() {
    // only set it once
    static bool isinit = false;
    if (!isinit) {
        isinit = true;
        std::srand(static_cast<unsigned int>(std::time(nullptr)));
    }

    return std::rand() % 2;
}

int wk8_q5() {
    std::cout << "---Coin Flip Simulation---\n";
    std::cout << "Flipping 100 coins:\n";

    int h = 0;
    int t = 0;

    for (int n = 0; n < 100; n++) {
        bool res = flip();
        std::cout << (res?"Heads\n":"Tails\n");
        res?h++:t++;
    }

    std::cout << "Heads: " << h << " Tails: " << t << '\n';

    return 0;
}

/**
 * Returns a random integer from 1 to 1000 (inclusive)
 * Uses `std::time()` as the seed — do not call twice in quick succession.
 */
int generateNum() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    return (std::rand() % 1000 + 1);
}

/**
 * Implements a game of Guess the Number (Higher or Lower)
 */
int wk8_q6() {
    bool playing = true;
    while (playing) {
        // init
        int target_num = generateNum();
        int user_guess = 0; // immediately overwritten

        int high = 1000;
        int low = 1;


        // gameloop
        bool won = false;
        for (int i = 1; i <= 10; i++) {
            // get input
            std::cout << i << ". Guess a number between " << low << " and " << high << ": ";
            std::cin >> user_guess;
            
            // logic
            if (user_guess == target_num) {
                won = true;
                break;
            }

            // adjust high/low variables
            if (low < user_guess && user_guess < target_num) {
                low = user_guess;
            } else if (high > user_guess && user_guess > target_num) {
                high = user_guess;
            }

        }

        // match end
        if (won) {
            std::cout << "You won!\n\n";
        } else {
            std::cout << "You lost, the number is " << target_num << ".\n\n";
        }

        while (true) {
            char user_input{};
            std::cout << "Would you like to play again?";
            std::cin >> user_input;
            
            if (user_input == 'n') {
                playing = false;
                return 0;
            } else if (user_input == 'y') {
                break;
            } // else trap them in this while loop until valid response
        }

    }
    return 0;
}

/**
 * Returns the greatest common divisor (GCD) of `x` and `y`.
 * The GCD of two integers `x` and `y` is the largest integer that evenly divides `x` and `y`.
 * Implementation uses Euclid's algorithm.
 */
int gcd(int larger, int smaller) {

    // swap so `larger` is actually larger
    if (larger < smaller) {
        int tmp = larger;
        larger = smaller;
        smaller = tmp;
    }

    // algorithm:
    // take remainder of larger / smaller
    // replace larger number with smaller number
    // replace smaller number with remainder
    // last non-zero remainder is the GCD
    int r = larger % smaller;
    while (true) {
        r = larger % smaller;
        if (r == 0) {
            return smaller;
        }
        larger = smaller;
        smaller = r;                
    }
}



// Returns a random number from `min` to `max` inclusive.
int randint(int min, int max) {
    static bool first_time = true;
    if (first_time) {
        // initialize the random number generator once
        // otherwise when called twice in quick succession
        // it will keep generating the same number
        first_time = false;
        std::srand(static_cast<unsigned int>(std::time(nullptr)));
    }
    // swap if inputs are other way around
    if (max < min) {
        int t = max;
        max = min;
        min = t;
    }
    
    return std::rand() % (max-min+1) + min;
}

// Returns a random number from 0 to `num` inclusive.
int randint(int num) {
    // overload
    return randint(0,num);
}

// Prints a random single-digit multiplication question to std::cout. Returns the answer to the question.
int generate_question() {
    int a = randint(1,9);
    int b = randint(1,9);
    std::cout << "How much is " << a << " times " << b << "?\n";

    return a * b;
}

// Prints the evaluation of the student (not good / good)
void print_evaluation(int total_correct_answers, int total_questions) {
    double correct_ratio = 1.0 * total_correct_answers / total_questions;
    if (correct_ratio < 0.75) {
        std::cout << "Please ask the teacher for extra help.\n";
    } else {
        std::cout << "Congratulations, you are ready to go to the next level!\n";
    }
}

// Computer-assisted instruction (CAI) showcase
int wk8_q8() {
    while (true) {
        std::cout << "Multiplication Question Generator\n";
        int total_questions = 10;
        int total_correct_answers = 0;

        for (int i = 0; i < total_questions; i++) {
            bool correct = true;
            int correct_answer = generate_question();
            while (true) {
                int student_answer{};
                std::cin >> student_answer;

                if (student_answer == correct_answer) {
                    std::cout << "Very good!\n";
                    break;
                } else {
                    correct = false;
                    std::cout << "No. Please try again.\n";
                }
            }

            // student has finished this problem
            total_correct_answers += correct; // either 1 or 0, if not correct does nothing
        }
        print_evaluation(total_correct_answers, total_questions);

        // end of session
        std::cout << "End program? y/N: ";
        char in{};
        std::cin >> in;
        if (in == 'y' || in == 'Y') {
            return 0;
        }
    }
}

int main() {
    wk8_q8();
    return 0;
}
