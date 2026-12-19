// 2. The following program contains several errors. For each error, indicate the line number
// and provide the correct statement. Example: Line 1 – int a;
// 1 */ Now you should not forget your glasses //
// 2 #include <stream>
// 3
// 4 int main
// 5 {
// 6 cout << "If this text",
// 7 cout >> " appears on your display, ";
// 8 cout << " endl;"
// 9 cout << 'you can pat yourself on '
// 10 << " the back!" << endl.
// 11 return 0;
// 12 )

// this is wrong on so many levels

// Now you should not forget your glasses
#include <iostream> // Line 2 - <iostream> instead of <stream>
using namespace std; // this program looks like it needs it
int main() // Line 4 - missing parentheses
{ // Line 5 is fine
    cout << "If this text"; // Line 6 - changed comma to semicolon
    cout << " appears on your display, "; // Line 7 - insertion operator (<<) instead of extraction operator (>>)
    cout << endl; // Line 8 - removed quotation marks
    cout << "you can pat yourself on " // Line 9 - changed single quotes to double quotes — no need for semicolon here, note line 10
    << " the back!" << endl; // Line 10 - removed period, added semi colon
    return 0;
} // Line 12 - curly bracket instead of round bracket

// oh it appeared! time to pat myself on the back
// *pat pat pat
