#include <iostream>
#include <array>
#include <iomanip>
#include <cmath>

int wk4_q1() {
    // output:
    // *****$$$$$

    // using namespace std;
    // int x = 9, y = 11;
    // if (x < 10)
    // if (y > 10)
    // cout << "*****";
    // else
    // cout << "#####";
    // cout << "$$$$$";

    return 0;
}

int wk4_q2(int rank = 0) {
    switch (rank) {
    case 1:
    case 2:
        std::cout << "Lower division \n";
        break;
    case 3:
    case 4:
        std::cout << "Upper division \n";
        break;
    case 5:
        std::cout << "Graduate student \n";
        break;
    default:
        std::cout << "Invalid rank \n";
    }

    return 0;
}

int wk4_q3() {
    using namespace std;
    int i = 1;
    if ( i == 1 ) {
        cout << "A" << endl;
        cout << "B" << endl;
    } else 
        cout << "C" << endl;
    
    int day;
    cout << "Enter a day number (1-3): ";
    cin >> day;
    switch (day) {
    case 1:
        cout << "Monday";
        break;
    case 2:
        cout << "Tuesday";
        break;
    case 3:
        cout << "Wednesday";
        break;
    default:
        cout << "Invalid day number!";
        break;
    }

    return 0;
}

int wk4_q4() {
    int x = 5;
    int y = 9;
    using namespace std;

    if ( y % 2) {
    if ( x % 2)
    cout << "XxXxX" << endl;
    }else{
    cout << "OxOxO" << endl;
    cout << "YyYyY" << endl;
    cout << "-!-!-" << endl;}

    return 0;
}

int wk4_q5() {
    int x{},y{},z{};

    std::cout << "Enter a series of 3 non-negative numbers: ";
    std::cin >> x >> y >> z;
    if (x < 0 || y < 0 || z < 0) {
        std::cout << "At least one of your numbers is negative. Exiting...";
        return 0;
    }
    int max = x;
    // can be (and on a larger scale, is) done with a for-loop
    // but its just 3 numbers here
    if (y > max) {
        max = y;
    }
    if (z > max) {
        max = z;
    }

    std::cout << "The largest number is " << max;

    return 0;
}

int wk4_q6() {
    // just fyi, the example is WRONG 
    // according to my calculator, chatgpt's calculator and google gemini

    // Enter the year and month when you were born.
    // 2001 5
    // Enter the year and month for which you wish to know your age.
    // 2020 3
    // Your age in 3/2020: 18 years and 8 months.

    int yr_i{}, yr_f{}, mth_i, mth_f;
    std::cout << "Enter the year and month when you were born.\n";
    std::cin >> yr_i >> mth_i;
    std::cout << "Enter the year and month for which you wish to know your age.\n";
    std::cin >> yr_f >> mth_f;
    // age = final year - birth year
    int age_months = (yr_f * 12 + mth_f) - (yr_i * 12 + mth_i);
    // user has not been born...
    if (age_months < 0) {
        // so this was not in the assignment
        // but only comparing years 
        std::cout << "You weren't even born in " << mth_f << "/" << yr_f  <<"!";
        return 0;
    }

    // integer division is intentional
    std::cout << "Your age in " << mth_f << "/" << yr_f << ": " << 
    age_months / 12 << " year" << (age_months / 12 == 1? "" : "s") << " and " <<
    age_months % 12 << " month" << (age_months % 12 == 1? "" : "s") << ".";

    return 0;
}


int wk4_q7() {
    double ed1{}, ed2{},ed3{},nc1{},nc2{},nc3{};

    
    std::cout << "Enter values in cm.\n" << std::fixed << std::setprecision(3);

    std::cout << "Enter eye distance and nose-chin distance for Image 1: ";
    std::cin >> ed1 >> nc1;

    std::cout << "Enter eye distance and nose-chin distance for Image 2: ";
    std::cin >> ed2 >> nc2;

    std::cout << "Enter eye distance and nose-chin distance for Image 3: ";
    std::cin >> ed3 >> nc3;

    double r1 = ed1/nc1;
    std::cout << "Ratio for Image 1 = " << r1 << "\n";
    double r2 = ed2/nc2;
    std::cout << "Ratio for Image 2 = " << r2 << "\n";
    double r3 = ed3/nc3;
    std::cout << "Ratio for Image 3 = " << r3 << "\n";

    double ad12 = fabs(r2-r1);
    std::cout << "Absolute difference between Image 1 and Image 2 = " << ad12 << "\n";
    double ad13 = fabs(r3-r1);
    std::cout << "Absolute difference between Image 1 and Image 3 = " << ad13 << "\n";
    double ad23 = fabs(r3-r2);
    std::cout << "Absolute difference between Image 2 and Image 3 = " << ad23 << "\n";
    
    // max(ad12, ad13, ad23)
    if (ad12 >= ad13 && ad12 >= ad23) {
        std::cout << "Best match is between images 1 and 2.";
    } else if (ad13 >= ad12 && ad13 >= ad23) {
        std::cout << "Best match is between images 1 and 3.";
    } else if (ad23 >= ad12 && ad23 >= ad13) {
        std::cout << "Best match is between images 2 and 3.";
    }
    return 0;
}

int main() {
    // wk4_q1();
    // for (int i = 0; i < 6; i++) {
    //     std::cout << "When rank = " << i << ": ";
    //     wk4_q2(i);
    // }
    // wk4_q3();
    // wk4_q4();
    // wk4_q5();
    // wk4_q6();
    wk4_q7();


    

    return 0;
}
