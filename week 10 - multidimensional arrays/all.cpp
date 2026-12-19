#include <iostream>
#include <iomanip>

template <size_t matrix_len>
int diagonalDifference(int matrix[][matrix_len]) {
    int ldsum = 0;
    int rdsum = 0;
    
    for (size_t i = 0; i < matrix_len; i++) {
        ldsum += matrix[i][i];
        rdsum += matrix[i][matrix_len-i-1];
    }

    return std::abs(ldsum - rdsum);
}

int wk10_q1(){
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {9, 8, 9}
    };

    std::cout << diagonalDifference<3>(matrix);

    return 0;
}

int sumRow_3R5C(int mat[3][5], int target_row_idx) {
    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += mat[target_row_idx][i];
    }
    return sum;
}

int sumColumn_3R5C(int mat[3][5], int target_column_idx) {
    int sum = 0;
    for (int i = 0; i < 3; i++) {
        sum += mat[i][target_column_idx];
    }
    return sum;
}

int wk10_q2() {
    int data[3][5] = {
        {25, 34, 26, 12, 8},
        {19, 27, 24, 11, 4},
        {6, 15, 35, 36, 18}
    };

    std::cout << "           < 120    120 - 129    130 - 139    140 - 149    >= 150\n";
    for (int r = 0; r < 3; r++) {
        std::cout << (r+2) << "0 - " << (r+2) << "9    ";
        for (int c = 0; c < 5; c++) {
            std::cout << std::setw(4) << data[r][c] << "  ";
            std::cout << "    "; // space between each column
        }
        
        int total = sumRow_3R5C(data, r);
        std::cout << " " << std::setw(4) << total;

        std::cout << "\n";
    }   
    std::cout << " TOTAL " << "    ";
    for (int c = 0; c < 5; c++) {
        std::cout << std::setw(4) << sumColumn_3R5C(data,c) << "  ";
        std::cout << "    "; // space between each column
    }

    return 0;
}

template <size_t m_size>
void upperHalf(int matrix[m_size][m_size]) {
    int matrix_size = static_cast<int>(m_size);
    int diagonal_sum_threshhold = matrix_size - 1;
    for (int i = 0; i < matrix_size; i++) {
        for (int j = 0; j < matrix_size; j++) {
            int corrected_idx = (matrix_size-1 - j) + (i);
            if (corrected_idx <= diagonal_sum_threshhold) {
                std::cout << matrix[i][j];
            } else {
                std::cout << " ";
            }
            
            // can be `==` but yk just in case...
            if (j >= matrix_size - 1) {
                std::cout << "\n";
            } else {
                std::cout << " ";
            }
        }
    }
}

template <size_t m_size>
void lowerHalf(int matrix[m_size][m_size]) {
    int matrix_size = static_cast<int>(m_size);
    int diagonal_sum_threshhold = matrix_size - 1;
    for (int i = 0; i < matrix_size; i++) {
        for (int j = 0; j < matrix_size; j++) {
            int corrected_idx = j + (matrix_size-1 - i);
            if (corrected_idx <= diagonal_sum_threshhold) {
                std::cout << matrix[i][j];
            } else {
                std::cout << " ";
            }
            
            // can be `==` but yk just in case...
            if (j >= matrix_size - 1) {
                std::cout << "\n";
            } else {
                std::cout << " ";
            }
        }
    }
}

int wk10_q3() {
    int A[5][5] = {
        {2, 3, 1, 5, 0},
        {7, 1, 5, 3, 1},
        {2, 5, 7, 8, 1},
        {0, 1, 5, 0, 1},
        {3, 4, 9, 1, 5}
    };

    upperHalf(A);
    std::cout << "\n\n";
    lowerHalf(A);
    return 0;
}

int wk10_q4() {
    bool booked[5][4]{};
    while (true) {
        std::cout << "--Automatic Airline Reservations System--\n\n";
        std::cout << "Please type 1 for First Class. \nPlease type 2 for Economy Class.\nPlease type -1 to exit.\n";
        int res{};
        std::cin >> res;
        if (res == -1) {
            std::cout << "Exiting...";
            return 0;
        }
        if (res != 1 && res != 2) {
            std::cout << "Invalid input (" << res << "), try again.\n\n\n";
            continue;
        }
        // here we could implement random seat getter
        // or... we could just pick the next free seat
        // the plane's not gonna be balanced
        // but who cares?
        
        // mod 8 for first class mod 12 for economy
        int mod = (res == 1 ? 8 : 12);
        
        // att assign seat
        bool found = false;
        int i{};
        int j{};
        for (int n = 0; n < mod; n++) {
            i = n / 4 + (res == 1 ? 0 : 2);
            j = n % 4;

            if (!booked[i][j]) {
                booked[i][j] = true;
                found = true;
                break;
            }
        }

        if (found) {
            std::cout << "Seat booked!\n";
            std::cout << "Boarding pass:\n";
            std::cout <<
            "------------------\n"
            "|   " << static_cast<char>(i + 'A') << "   -  " << static_cast<char>(j + '1') << "    |\n"
            "------------------\n";
            std::cout << "Resetting for next user...\n";
            continue;
        } else {
            // not found oh no
            // can find other seat?
            int mod = (res == 2 ? 8 : 12);
            
            // att assign seat
            bool found_2 = false;
            int i_2{};
            int j_2{};
            for (int n = 0; n < mod; n++) {
                i_2 = n / 4 + (res == 2 ? 0 : 2);
                j_2 = n % 4;

                if (!booked[i_2][j_2]) {
                    found_2 = true;
                    break;
                }
            }

            if (found_2) {
                std::cout << "Seat was not found in " << (res == 1?"First Class":"Economy Class") << "; "
                "however, there are still seats in " <<  (res == 2?"First Class":"Economy Class") << ". "
                "Would you look to book a seat in " << (res == 2?"First Class":"Economy Class") << " instead?\n"
                "[Y/n]";
                char r{};
                std::cin >> r;
                if (r == 'Y' || r == 'y') {
                    // print boarding pass
                    booked[i_2][j_2] = true;
                    std::cout << "Seat booked:\n";
                    std::cout << "Boarding pass:\n";
                    std::cout <<
                    "------------------\n"
                    "|   " << static_cast<char>(i_2 + 'A') << "   -  " << static_cast<char>(j_2 + '1') << "    |\n"
                    "------------------\n";
                    std::cout << "Resetting for next user...\n";
                    continue;
                } else {
                    std::cout << "Next flight leaves in 3 hours.\nResetting...\n";
                    continue;
                }
            } else {
                std::cout << "Flight is full. Next flight leaves in 3 hours.\nExiting";
                return 0;
            }

        }   
    }
}

int main() {
    // wk10_q1();
    // wk10_q2();
    // wk10_q3();
    wk10_q4();
}