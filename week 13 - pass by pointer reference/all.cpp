#include <iostream>
#include <cmath>
#include <iomanip>

// question 1
void swap(double *p1, double *p2) {
    double temp; // how do i allocate new space for a pointer
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

// question 2
void swap(double& p1, double& p2) {
    double temp = p1;
    p1 = p2;
    p2 = temp;
}

// question 3
void ranges(int x[],int npts,int *max_ptr, int *min_ptr) {
    *max_ptr = x[0];
    *min_ptr = x[0];
    if (npts <= 1) {
        return;
    }
    for (int i = 0; i < npts; i++) {
        if (x[i] > *max_ptr) {
            *max_ptr = x[i];
        } else if (x[i] < *min_ptr) {
            *min_ptr = x[i];
        }
    }
}

int wk13_q1q2q3() {
    double a = 5.6;
    double b = 6.7;
    swap(a, b);
    std::cout << a << b;

    int min_val{}, max_val{};
    int arr[22] = {1,3,56,7,54,3,34,56,7,6,4,3,56,8,8,76,-4,-875,-43,-66,-345,-23};
    ranges(arr, 22, &min_val, &max_val);

    std::cout << min_val << max_val << "\n\n\n";
    return 0;
}

bool quadEquation(double a, double b, double c, double* x1, double* x2) {
    double discriminant = b * b - 4 * a * c;
    if (discriminant < 0) {
        return false;
    }
    // can take square root
    *x1 = (-b + std::sqrt(discriminant)) / (2 * a);
    *x2 = (-b - std::sqrt(discriminant)) / (2 * a);
    return true;
}

void handleQuad(double a, double b, double c) {
    double x1{}, x2{};
    bool res = quadEquation(a,b,c,&x1,&x2);
    if (res) {
        std::cout << "The quadratic equation " << 
        a <<"x^2 ";
        if (b != 0) {
            std::cout << (b < 0? '-':'+') << " " << fabs(b) << "x ";
        }
        if (c != 0) {
            std::cout << (c < 0? '-':'+') << " " << fabs(c) << " ";
        }
        std::cout << "= 0 has real solutions:\n";
        std::cout << "x1 = " << x1 << ", x2 = " << x2 << "\n\n";
    } else {
        std::cout << "The quadratic equation " << 
        a <<"x^2 ";
        if (b != 0) {
            std::cout << (b < 0? '-':'+') << " " << fabs(b) << "x ";
        }
        if (c != 0) {
            std::cout << (c < 0? '-':'+') << " " << fabs(c) << " ";
        }
        std::cout << "= 0 has no real solutions.\n\n";       
    }
}

int wk13_q4() {
    handleQuad(2, -2, -1.5);
    handleQuad(2, 0, 2);
    return 0;
}

void addScore(int* scores, int* size, int newScore, int maxCapacity) {
    if (*size + 1 == maxCapacity) {
        std::cout << "IndexError: size is out of bounds\n"; // yes i use python
        return;
    }

    scores[*size] = newScore;
    (*size)++;
    
}

void calculateAverage(int* scores, int size, double* average) {
    *average = 0;
    for (int i = 0; i < size; i++) {
        *average += scores[i];
    }
    *average /= size;
}

int wk13_q5() {
    const int maxCapacity = 20;
    int scores[maxCapacity]; // Array to store scores
    int size = 0; // Current number of scores
    // Adding scores
    addScore(scores, &size, 85, maxCapacity);
    addScore(scores, &size, 92, maxCapacity);
    addScore(scores, &size, 78, maxCapacity);
    addScore(scores, &size, 90, maxCapacity);
    // Calculating the average
    double average = 0.0;
    calculateAverage(scores, size, &average);
    // Displaying results
    std::cout << "Average Score: " << average << "\n";
    return 0;
}


int main() {
    wk13_q5();
    return 0;
}