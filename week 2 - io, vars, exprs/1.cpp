// 1. Write a program that prints the characters W to Z on the same line with each pair of
// adjacent characters separated by one space i.e. WX YZ. Do this several ways:
// a) Using one statement with two stream insertion operators.
// b) Using one statement with four stream insertion operators.
// c) Using two statements with one stream insertion operator each.

#include <iostream>

int main() {
    // 1 statement, 2 insertion
    std::cout << "WX " << "YZ\n";
    // 1 statement, 4 insertion
    std::cout << "W" << "X " << "Y" << "Z\n";
    // 2 statements, 1 insertion for both
    std::cout << "WX ";
    std::cout << "YZ\n";
    return 0;
}
