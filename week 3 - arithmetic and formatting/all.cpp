#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>

// hi guys
// i know you are reading this
// have fun
// why am i doing them so early?
// its because i wanna get to the part where i get stumped
// like, really stumped and not just overcomplicating things because its fun
// ...which is somewhere around pointers (or algorhithms)
// pointers are hard ok

int wk3_q1() {
    using namespace std;
    char word[4];
    cout << " Enter a word ";
    cout << "containing three characters at the most:";
    cin >> setw(4) >> word;
    cout << "Your input: " << word << endl;
    return 0;
}

int wk3_q2() {
    /**
     * 3 / 10 = 0
     * 11 % 4 = 3
     * 15 / 2.0 = 7.5
     * 3 + 4 % 5 = 7
     * 3 * 7 % 4 = 1
     * 7 % 4 * 3 = 9
     */
   return 0;
}

int wk3_q3() {
    double x_0{};
    double v_0{};
    double t{};
    double a{};
    double m_1{};
    double m_2{};
    double g{};
    double P_1{};
    double rho{};
    double v_2{};
    double A_2{};
    double A_1{};
    double c{};
    double L{};

    // pointer to vars for ease of access
    // also names i want the names
    std::array<std::pair<double*, std::string>, 14> vars{
        std::pair(&x_0, "x_0"),
        std::pair(&v_0, "v_0"),
        std::pair(&t, "t"),
        std::pair(&a, "a"),
        std::pair(&m_1, "m_1"),
        std::pair(&m_2, "m_2"),
        std::pair(&g, "g"),
        std::pair(&P_1, "P_1"),
        std::pair(&rho, "rho"),
        std::pair(&v_2, "v_2"),
        std::pair(&A_2, "A_2"),
        std::pair(&A_1, "A_1"),
        std::pair(&c, "c"),
        std::pair(&L, "L")
    };

    // get input
    for (const auto &pair : vars) {
        std::cout << "Enter value for " << pair.second << ": ";
        std::cin >> (*pair.first);
    }
    
    
    double distance = x_0 + v_0 * t + 1/2 * a * t * t;
    double tension = (2 * m_1 * m_2) / (m_1 + m_2) * g;
    double P_2 = P_1 + (rho * v_2 * v_2) * (A_2 * A_2 - A_1 * A_1) / (2 * A_1 * A_1);
    double frequency = 1 / sqrt(2 * std::numbers::pi * c / L );

    

    std::cout << "Distance = " << distance << "\n";
    std::cout << "Tension = " << tension << "\n";
    std::cout << "P_2 = " << P_2 << "\n";
    std::cout << "Frequency = " << frequency << "\n";
    

    return 0;
}

int wk3_q4() {
    // zero-initialization
    int x{};
    int y{};
    int z{};

    // prompt user
    std::cout << "Enter three integers, seperated by spaces: ";
    std::cin >> x >> y >> z; // no error handling - scary! maybe in a future lesson?

    int result = x * y * z;

    std::cout << "The product is " << result;

    return 0; // -1
}

int wk3_q5(){
    int a{}, b{};
    
    std::cout << "***Welcome to My Calculator***\nPlease enter 2 numbers (as a and b): ";

    std::cin >> a >> b;

    std::cout << "You have entered a = " << a << ", b = " << b << "\n";

    std::cout << 
    "1) a + b = " << a + b << "\n" <<
    "2) a - b = " << a - b << "\n" <<
    "3) ab = " << a * b << "\n" <<
    "4) b / a = " << std::setprecision(4) << ((a == 0) ? 0 : (static_cast<double>(b) / a))  << "\n" <<
    "5) b % a = " << ((a == 0) ? 0 : (b % a)) << "\n" <<
    "*** End ***" << std::setprecision(6); // default   

    return 0;
}

int wk3_q6() {
    // i tried typing really big numbers into this but it didnt work
    // now i have added `long long` so the int can be very long
    long long int x{}; 

    std::cout << "Enter a number: ";

    std::cin >> x;

    // 0 evals to false
    while (x) {
        std::cout << x % 10 << " ";
        x /= 10; // if x < 10 x = 0
    }

    return 0;
}

double calc_car_loan(int u, int v, double w, int x) {
    return ((u - v) + (u - v) * w * x/100 ) / (12 * x);
}

int wk3_q7() {
    // 𝑦 = (𝑢 − 𝑣) + (𝑢 − 𝑣) ∗ 𝑤 ∗ 𝑥/100
    //     ------------------------------
    //              𝑥 ∗ 12
    // ***Car Loan Calculator***
    // Please enter the car’s price (RM): 
    // Please enter the down payment amount (RM):
    int u{}, v{};

    constexpr double w{0.015}; // 1.5% per annum


    // ask for input
    std::cout << "***Car Loan Calculator***\nPlease enter the car’s price (RM): ";
    std::cin >> u;
    std::cout << "Please enter the down payment amount (RM): ";
    std::cin >> v;
    std::cout << "The amount of loan is: RM " << u - v << " @ " << w * 100 << "% per annum\n\n";

    std::cout <<
    "Loan Period      Monthly Instalment\n"
    "   (year)               (RM)       \n";
    
    // 5 to 9 inclusive
    std::cout << std::fixed << std::setprecision(2);
    for (int x = 5; x <= 9; x++) {
        // abnormal amount of spaces
        std::cout << "     " << x << "                 " << calc_car_loan(u,v,w * 100,x) << "\n";
    }
    std::cout << std::defaultfloat;

    return 0;




}

int run_ex(int chosen_ex) {
    switch (chosen_ex) {
        case 0:
            // user wants to quit
            return -1;
        case 1:
            wk3_q1();
            return 0;
        case 2:
            wk3_q2();
            return 0;
        case 3:
            wk3_q3();
            return 0;
        case 4:
            wk3_q4();
            return 0;
        case 5:
            wk3_q5();
            return 0;
        case 6:
            wk3_q6();
            return 0;
        case 7:
            wk3_q7();
            return 0;
        default:
            std::cout << "Exercise " << chosen_ex << " not found.";
            return 1;
    }
}

int main_userloop(){
    int chosen_ex{};
    int status{0}; // 0 = pass, 1 = no ex, -1 = quit
    
    // chosen_ex is set after
    do {
        std::cin.clear();
        std::cout << "\nChoose the exercise you want to execute (1-7, 0 to quit): ";
        std::cin >> chosen_ex;
        status = run_ex(chosen_ex);
        if (status == -1) {
            std::cout << "Exiting...";
            break;
        }
    } while (chosen_ex);
    
    return 0;
}

int main() {
    std::cout << "Now running Exercise 5!\n\n";
    run_ex(5);
    std::cout << "\n\nNow running Exercise 6!\n\n";
    run_ex(6);
    std::cout << "\n\nNow running Exercise 7!\n\n";
    run_ex(7);
    return 0;
}
