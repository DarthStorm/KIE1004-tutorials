#include <iostream>
#include <iomanip>

// use static to make a file-specific global variable
// this way when the linker links the files
// the other files wont see this satisfying the one definition rule
static constexpr int student_count {5};
static constexpr int test_count {3};

// hardcoded for now
int scores [student_count][test_count] {
    {87, 96, 70},
    {68, 87, 90},
    {94, 100, 90},
    {100, 81, 82},
    {83, 65, 85}    
};

/**
 * Given an array and its length, returns the average of the array.
 */
double average(const int arr[], int length) { // forgot to make arr const
    int sum = 0;
    for (int i = 0; i < length; i++) {
        sum += arr[i];
    }
    return static_cast<double>(sum) / static_cast<double>(length); 
} 

int main() {
    int min_score = 101;
    int max_score = -1;
    
    // display output
    std::cout << "Welcome to the grade book for KIE1004 Programming I!\n\n";
    std::cout << "The grades are: \n\n";

    std::cout << "           "; // student label
    for (int t = 0; t < test_count; t++) {
        std::cout << "Test " << t + 1 << "    ";
    }
    std::cout << "Average\n";

    for (int s = 0; s < student_count; s++) {
        std::cout << "Student ";
        std::cout << std::setw(2) << s + 1;
        std::cout << " ";    
        for (int t = 0; t < test_count; t++) {
            // get min and max scores
            if (scores[s][t] < min_score) {
                min_score = scores[s][t];
            } else if (scores[s][t] > max_score) {
                max_score = scores[s][t];
            }

            std::cout << std::setw(4) << scores[s][t] << "  ";
            std::cout << "    "; // space between each column
        }

        double average_score = average(scores[s], test_count);
        std::cout << " " << std::fixed << std::setprecision(2) << average_score;

        std::cout << "\n";
    }
    
    std::cout << "\n\n";

    std::cout << "Lowest score in the gradebook is " << min_score << "\n";
    std::cout << "Highest score in the gradebook is " << max_score << "\n";
}