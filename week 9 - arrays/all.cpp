#include <iostream>
#include <iomanip>

// q1
int wk9_q1(){
    // a:
    char f[777] {};
    std::cout << f[5];

    // b:
    double b[41] {};
    std::cin >> b[3];

    // c:
    [[maybe_unused]] int g[4] = {7,7,7,7};

    // d:
    double c[200] {};
    double sum_c = 0;
    for (int idx = 0; idx < 200; idx++) {
        std::cout << c[idx] << " ";
        sum_c += c[idx];
    }
    std::cout << "\nSum = " << sum_c << "\n";

    // e:
    double a [17] {};
    for (int i = 0; i < 17; i++) {
        b[i] = a[i];
    }

    // f:
    double w[999]{};
    double smallest = w[0];
    double largest = w[0];
    for (int i = 0; i < 999; i++) {
        if (w[i] < smallest) {
            smallest = w[i];
        } else if (w[i] > largest) {
            largest = w[i];
        }
    }
    std::cout << "Smallest: " << smallest << "\nLargest: " << largest << "\n";
    return 0;
}

int wk9_q2() {
    using namespace std;
    double values[10] = {0.5,0.5,0.5,0.5,0.5,0.5,0.5,0.5,0.5,0.5};
    for (int i = 0; i < 10; i++) {
        if (i % 2 == 1) { // indexes 1,3,5, etc...
            values[i] += 1;
        }
    }
    
    std::cout << "Enter 5 numbers, seperated by spaces.\n";
    for (int j = 0; j < 5; j++) {
        std::cin >> values[j];
    }

    std::cout << std::fixed << std::setprecision(2);
    for (int i = 0; i < 10; i++) {
        std::cout << values[i] << " ";
        if ((i+1) % 5 == 0) { // indexes 1,3,5, etc...
            std::cout << "\n";
        }
    }
    std::cout << std::defaultfloat;
    
    return 0;

}

int wk9_q3() {
    std::cout << "Type in a string consisting of letters of the English alphabet.\n";
    // get input
    char str[256];
    std::cin.getline(str, 255);
    int vowel_count = 0;
    bool isnull = false;
    for (int i = 0; i < 256; i++) {
        switch(str[i]) {
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            vowel_count++;
            break;
            
            case '\0':
            isnull = true;
            break;
        }
        if (isnull) {
            break;
        }
    }
    std::cout << "Vowel count: " << vowel_count << "\n\n";
    
    
    return 0;
}


void Fill_array(double arr[], int size) {
    using namespace std;
    for (int i = 0; i < size; i++) {
        // get user input
        cout << "Input a number or enter invalid input to stop (e.g. q): ";
        cin >> arr[i];
        
        if (!cin) {
            cin.clear();
            cin.ignore(32767, '\n'); // forgot this line
            cout << "Exiting...\n";
            return;
        }
    }
    
    cout << "Array filled! Exiting...\n";
    return;
}

void Show_array(const double arr[], int size) {
    using namespace std;
    cout << "[ ";
    for (int i = 0; i < size; i++) {
        cout << arr[i];
        if (i != size - 1) {
            cout << ", ";
        }
    }
    cout << " ]";
}

void Reverse_array(double arr[], int size) {
    using namespace std;

    int limit = (size + 1) / 2 - 1;
    if (size <= 1) {
        return; // 0 or 1 element is already reversed
    }
    
    for (int i = 0; i < limit; i++) {
        double tmp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = tmp;
    }
}

int wk9_q4() {
    using namespace std;
    double arr[5]{}; // arr length is 5 change as needed
    
    Fill_array(arr, 5);
    cout << "\n";

    Show_array(arr, 5);    
    
    Reverse_array(arr, 5);
    cout << "\n";
    
    Show_array(arr, 5);
    cout << "\n";
    
    return 0;
}

void readArray(int intArray[10], int arrayLength){
    using namespace std;
    cout << "Enter a set of 10 numbers separated by spaces:" << endl;

    for (int i = 0; i < arrayLength; i++)
    {
        int inum{};
        cin >> inum;
        intArray[i] = inum;
    }
}

void bubbleSort(int intArray[], int arrayLength) {
    for (int i = 1; i < arrayLength; i++)
    {
        for (int j = 0; j < arrayLength-i; j++)
        {
            if (intArray[j] > intArray[j+1])
            {
                int temp = intArray[j];
                intArray[j] = intArray[j+1];
                intArray[j+1] = temp;
            }
        }
    }
}

double calcMean(int intArray[], int arrayLength) {
    double mean{};
    for (int i = 0; i < arrayLength; i++)
    {
        mean += intArray[i];
    }
    mean = mean/arrayLength;

    return mean;
}

double calcMedian(int intArray[], int arrayLength) {
    int median{};
    if (arrayLength%2 == 0)
    {
        median = intArray[(arrayLength/2)-1] + intArray[arrayLength/2];
        median = median/2;
    }
    else
    {
        median = intArray[(arrayLength/2)];
    }

    return median;
}

int wk9_q5() {
    using namespace std;
    constexpr int counter = 10;
    int intArray[counter];
    double mean=0.0, median=0.0;

    // take a set of numbers as string input
    readArray(intArray, counter);

    // sort the numbers in the array smallest to largest
    bubbleSort(intArray, counter);

    // calculate the mean of the numbers
    mean = calcMean(intArray, counter);

    // calculate the median of the numbers
    median = calcMedian(intArray, counter);

    // print the results
    cout << "Mean: " << mean << endl;
    cout << "Median: " << median << endl;
    return 0;
}

void getMark(double s1[], double s2[]) {
    std::cout << "Enter the marks for 6 students for subject s1: ";
    for (int i = 0; i < 6; i++) {
        std::cin >> s1[i];
    }
    

    std::cout << "Enter the marks for 6 students for subject s2: ";
    for (int j = 0; j < 6; j++) {
        std::cin >> s2[j];
    }
}

void compareMark(double s1[], double s2[]) {
    double mean1{};
    for (int i = 0; i < 6; i++) {
        mean1 += s1[i];
    }
    mean1 = mean1/6;

    double mean2{};
    for (int j = 0; j < 6; j++) {
        mean2 += s2[j];
    }
    mean2 = mean2/6;

    if (mean1 > mean2) {
        std::cout << "s1 (" << mean1 << ") has higher average than s2 (" << mean2 << ")\n";
    } else {
        std::cout << "s2 (" << mean2 << ") has higher average than s1 (" << mean1 << ")\n";
    }

    int s1_highestidx = 0;
    int s2_highestidx = 0;
    for (int k = 0; k < 6; k++) {
        if (s1[k] > s1[s1_highestidx]) {
            s1_highestidx = k;
        }
        if (s2[k] > s2[s2_highestidx]) {
            s2_highestidx = k;
        }
    }

    std::cout << "Student " << s1_highestidx + 1 << " has the highest mark " << s1[s1_highestidx] << " in subject s1\n";
    std::cout << "Student " << s2_highestidx + 1 << " has the highest mark " << s2[s2_highestidx] << " in subject s2\n";

}

int wk9_q6() {
    double s1[6], s2[6];
    getMark(s1, s2);
    compareMark(s1, s2);
    return 0;
}

int main() {
    wk9_q6();
    return 0;
}