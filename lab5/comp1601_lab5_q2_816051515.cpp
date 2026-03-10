#include <iostream>

using namespace std;

const int A_MINIMUM = 90;
const int B_MINIMUM = 80;
const int C_MINIMUM = 70;
const int D_MINIMUM = 60;

int main() {
    int mark;
    cin >> mark;

    if (mark < 0 || mark > 100) {
        cout << "Invalid mark";
        return EXIT_SUCCESS;
    }

    if (mark >= A_MINIMUM) {
        cout << "Grade: A";
        return EXIT_SUCCESS;
    } 
    else if (mark >= B_MINIMUM) {
        cout << "Grade: B";
        return EXIT_SUCCESS;
    }
    else if (mark >= C_MINIMUM) {
        cout << "Grade: C";
        return EXIT_SUCCESS;
    }
    else if (mark >= D_MINIMUM) {
        cout << "Grade: D";
        return EXIT_SUCCESS;
    }
    else {
        cout << "Grade: F";
    }

    return EXIT_SUCCESS;
}