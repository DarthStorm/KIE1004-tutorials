#include <iostream>

int wk12_q1() {
    using namespace std;
    int v[] = {10, 20, 30, 40}, * pv;
    pv = v;
    for (int i = 0; i <= 3; i++)
        cout << " pv[i] = " << pv[i];
    for (pv = v; pv <= v + 3; pv++)
        cout << " *pv = " << * pv;
    for (pv = v + 3; pv >= v; --pv)
        cout << " v[" << (pv - v) << "] = " << v[pv - v];
    return 0;
}

int wk12_q2() {
    using namespace std;
    const char * color[] = {
        "WHITE",
        "PINK",
        "BLUE",
        "GREEN"
    };
    cout << *color[1] << " " << // P, because dereferenced char ptr just points to first char
        *color << " " <<
        *(color[3] + 3) << " " << 
        color[2] + 1 << " " << // while char ptr is configured to print strings
        *( * (color + 1) + 3) <<
        endl;
    return 0;
}

int wk12_q3() {
    // a
    int x = 2;
    int y = 8;

    // b
    int *p, *q;

    // c
    p = &x;
    q = &y;

    // d
    std::cout << "*p = " << *p << "\n";
    std::cout << "*q = " << *q << "\n";

    // e
    std::cout << "&x = " << &x << "\n";
    std::cout << "&y = " << &y << "\n";

    // f
    std::cout << "*q - *p = " << (*q - *p) << "\n";
    std::cout << "q - p = " << (q - p) << "\n";

    return 0;
}

int wk12_q4() {
    #define SIZE 5

    // a
    int values[5] {2,4,6,8,10};

    // b
    int* vPtr;

    // c
    for (int i = 0; i < SIZE; i++) {
        std::cout << values[i] << " ";
    }
    std::cout << "\n";

    // d
    vPtr = values;
    // vPtr = reinterpret_cast<int*>(0x00ff00); // had to search this up

    // e
    int j = 0;
    while (j < SIZE) {
        std::cout << *(values + j) << " ";
        j++;
    }

    // f
    for (int k = 0; k < SIZE; k++) {
        std::cout << *(values + k) << " ";
    }

    // g
    for (int m = 0; m < SIZE; m++) {
        std::cout << vPtr[m] << " ";
    }

    // h
    std::cout << values[4];
    std::cout << *(values + 4);
    std::cout << vPtr[4];
    std::cout << *(vPtr + 4);

    // i
    std::cout << vPtr;
    std::cout << (vPtr + 3); // 0x00ff00 + 3 * 4 = 0x00ff0C

    // j
    vPtr = &(values[4]);
    vPtr -= 4;
    std::cout << vPtr; // = 0x00ff00
    std::cout << *vPtr; // = values[0] = 2
    
    return 0;
}

int main() {
    // wk12_q1();
    // wk12_q2();
    // wk12_q3();
    wk12_q4();
    return 0;
}