#include <iostream>

using namespace std;

bool is_in_range(int value, int lower_bound, int upper_bound);

int main() {
    int n = 0;
    cin >> n;

    if (!is_in_range(n, 1, 9)) {
        cout << "Invalid input";
        return 0;
    }
 
    for (int i = 1; i <= n; i++) {
        // Add leading spaces
        for (int j = i; j < n; j++) {
            cout << "  ";
        }

        // Add numbers
        for (int k = 1; k <= i; k++) {
            cout << k;
            if (k != i) cout << " ";
        }

        cout << endl;
    }

    return 0;
}

bool is_in_range(int value, int lower_bound, int upper_bound) {
    if (value >= lower_bound && value <= upper_bound) {
        return true;
    }
    return false;
}