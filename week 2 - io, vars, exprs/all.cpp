#include <iostream>
#include <string>
#include <string_view>

// use int instead of void
int wk2_q1() {
//    1. Write a program that prints the characters W to Z on the same line with each pair of
//    adjacent characters separated by one space i.e. WX YZ. Do this several ways:
//    a) Using one statement with two stream insertion operators.
//    b) Using one statement with four stream insertion operators.
//    c) Using two statements with one stream insertion operator each.

    using namespace std;

    cout << "WX " << "YZ\n";

    cout << "W" << "X " << "Y" << "Z\n";

    cout << "WX ";
    cout << "YZ\n";

    return 0;
}

int wk2_q2() {
//    1 */ Now you should not forget your glasses //
//    2 #include <stream>
//    3
//    4 int main
//    5 {
//    6 cout << "If this text",
//    7 cout >> " appears on your display, ";
//    8 cout << " endl;"
//    9 cout << 'you can pat yourself on '
//    10 << " the back!" << endl.
//    11 return 0;
//    12 )

    // oh dear this code is...

    #include <iostream>
    using namespace std; // this code looks like it really needs it...

//    int main() // uncomment when running this individually!
    {
        cout << "If this text";
        cout << " appears on your display, ";
        cout << endl;

        // seems to be a style choice... a rather questionable one though
        // will keep for consistency, but do NOT do this
        cout << "you can pat yourself on "
             << " the back!" << endl;
        return 0;
    }

}

int wk2_q3() {
//    3. Determine if the variable definitions shown below is valid or invalid. If it is invalid, provide
//    a valid definition.
//    a) int a(2.5);
//    b) int b = '?';
//    c) char c('\'');
//    d) int big = 40000;
//    e) double val = 12345.12345;

    // a is valid but will give an unexpected result...
    // int a (2.5); // will yield a = 2 (somehow, i didn't think it would work)
    // SINCE you specified int
    [[maybe_unused]] double a = 2.5;
    [[maybe_unused]] double a_2 {2.5};
    [[maybe_unused]] double a_3 (2.5);

    // will be using copy-initialization (equals sign) due to intuitiveness

    // b will yield 63, '?' is of type char, which converts to int
    // you may be looking for char but it IS valid
    [[maybe_unused]] int b = '?';
    [[maybe_unused]] char b_2 = '?';

    // c will give you the single quote character  -->   '
    // valid
    [[maybe_unused]] char c('\'');

    // d and e expectedly have no problems whatsoever
    // but the printed precision did trip me up a bit
    // val was displaying as 12345.1
    // turns out it was only being rounded in the terminal, the value does not get truncated
    [[maybe_unused]] int big = 40000;
    [[maybe_unused]] double val = 12345.12345;

    // std::cout << val - 12345; // can be used

    // in short: all are syntactically correct
    // but a and b may give you unexpected results, the others are fine though

    return 0;

}

int wk2_q4() {
//    4. What, if anything, prints when each of the following statements is performed? If nothing
//    prints, then answer “nothing.” Assume x = 2 and y = 3.
//    a) cout << y << " " <<x;
//    b) cout << (x + y);
//    c) cout << "y = " << y;
//    d) cout<< x << "\\" << y;
//    e) cout << x<<"\n"<<y;

    // seems like this was supposed to be done without the compiler...
    // a: 3 2
    // b: 5
    // c: y = 3
    // d: 2\3
    // e: 2             <- there is a newline here
    //    3

    // time to check my answers!

    using namespace std;
    int x = 2;
    int y = 3;

    cout << y << " " <<x;
    cout << (x + y);
    cout << "y = " << y;
    cout<< x << "\\" << y;
    cout << x<<"\n"<<y;

    // ok so i got a and d wrong
    // for a i typed 3 x instead of 3 2 (for some reason)
    // for d i thought there were spaces and typed 2\3
    return 0;
}

int wk2_q5() {
//    https://spectrum.um.edu.my/pluginfile.php/1792619/mod_resource/content/0/KIE1004-Tutorial%20w2.pdf
//    5. Write a program that prints C++ as follows:

    std::cout <<
    "     CCC   +      +    \n" // strings concatenate if they are next to each other
    "    C      +      +    \n"
    "   C     +++++  +++++  \n"
    "    C      +      +    \n"
    "     CCC   +      +    "; // note the semicolon

    return 0;
}

int wk2_q6() {
// Display the following checkerboard pattern with eight output statements, then display the
// same pattern using as few statements as possible:
// https://spectrum.um.edu.my/pluginfile.php/1792619/mod_resource/content/0/KIE1004-Tutorial%20w2.pdf

    std::cout << "* * * * * * * * \n";
    std::cout << " * * * * * * * *\n";
    std::cout << "* * * * * * * * \n";
    std::cout << " * * * * * * * *\n";
    std::cout << "* * * * * * * * \n";
    std::cout << " * * * * * * * *\n";
    std::cout << "* * * * * * * * \n";
    std::cout << " * * * * * * * *\n";
    std::cout << "\n\n\n";

    // i cant even explain this
    // see there are 64 asterisks
    // every 8 asterisks you need a new line
    // every second line needs a space before the asterisk line
    // so on asterisks 1*8, 3*8, 5*8 we actually shove another space before we print the next asterisk line
    for (int i = 1; i <= 64; i++) {
        std::cout << "* ";
        if (i % 8 == 0) {
            std::cout << "\n";
            if (i % 16 != 0) {
                std::cout << " ";
            }
        }
    }

    std::cout << "\n\n\n";
    // or you can literally just
    for (int i = 0; i < 4; i++) {
        std::cout << "* * * * * * * * \n";
        std::cout << " * * * * * * * *\n";
    }
    // but if you use this...
    // ...fair enough it is 4 lines


    return 0;
}

int wk2_q7() {
//    7. Write a program that allow user to enter the particulars of a student and store them as the
//    appropriate type. Then, display the output as follows.
//
//    ***Welcome to the Department of Electrical Engineering***
//    ----------------------------------------------------------
//    Please enter the following details:
//    Student ID: U2000001/1
//    Name: Amin Ali
//    Date of Birth: 17/01/2001
//    Height(cm): 174
//    Weight(kg): 80
//    Your name is Amin Ali (U2000001/1) and you were born on 17/01/2001.
//    Your height is 174 cm and your weight is 80 kg.

    std::string student_id {};
    std::string name {};
    std::string dob {};
    int height {};
    int weight {};


    std::cout <<
    "***Welcome to the Department of Electrical Engineering***\n"
    "----------------------------------------------------------\n"
    "Please enter the following details:\n"
    "Student ID: ";
    std::getline(std::cin, student_id);
    std::cout << "Name: ";
    std::getline(std::cin, name);
    std::cout << "Date of Birth: ";
    std::getline(std::cin, dob);
    std::cout << "Height(cm): ";
    std::cin >> height;
    std::cout << "Weight(kg): ";
    std::cin >> weight;

    std::cout << 
    "Your name is " << name << " (" << student_id << ") and you were born on " << dob << ".\n"
    "Your height is " << height << " cm and your weight is " << weight << " kg.\n";

    return 0;
}
int main() {
//    wk2_q1();
//    wk2_q2();
//    wk2_q3();
//    wk2_q4();
//    wk2_q5();
//    wk2_q6();
    wk2_q7();

    return 0;
}
