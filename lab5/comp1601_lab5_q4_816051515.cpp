#include <iostream>

using namespace std;

int main() {
    int a1 = 0, a2 = 0, a3 = 0;
    cin >> a1;
    cin >> a2;
    cin >> a3;

    if ((a1 + a2 + a3 != 180) || a1 < 0 || a2 < 0 || a3 < 0) {
        cout << "Invalid triangle";
        return EXIT_SUCCESS;
    }

    if (a1 != a2 && a2 != a3) {
        cout << "Scalene" << endl;
    }

    if (a1 == 90 || a2 == 90 || a3 == 90) {
        cout << "Right-angled";
    }

    if (a1 == a2 && a2 == a3) {
        cout << "Equilateral";
    }
    else if (a1 == a2 || a1 == a3 || a2 == a3) {
        cout << "Isosceles";
    }
     
    return EXIT_SUCCESS;
}
