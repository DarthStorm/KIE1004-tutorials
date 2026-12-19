#include <iostream>
using namespace std;

int main(){
    int p,r,q,w,x,y,z;

    cout << "Enter p: ";
    cin >> p;

    cout << "Enter r: ";
    cin >> r;

    cout << "Enter q: ";
    cin >> q;

    cout << "Enter w: ";
    cin >> w;

    cout << "Enter x: ";
    cin >> x;

    cout << "Enter y: ";
    cin >> y;

    z = p * r % q + w / x - y;

    cout << "z = " << z;

    return 0;
}
