#include <iostream>

using namespace std;

int main() {
    int positive = 0, negative = 0, zeros = 0, n = 0;
    cin >> n;
    
    int val;
    for (int i = 0; i < n; i++) {
        cin >> val;
        
        if (val == 0) zeros++;
        else if (val < 0) negative++;
        else positive++;
    }

    cout << "Positive: " << positive;
    cout << "Negative: " << negative;
    cout << "Zeros: " << zeros;
    return EXIT_SUCCESS;
}