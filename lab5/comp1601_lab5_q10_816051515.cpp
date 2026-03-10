#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int numbers[n];
    bool is_all_positive = true;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
        sum += numbers[i];
        if (numbers[i] <= 0) is_all_positive = false;
    }

    if (is_all_positive) cout << "All positive";
    else cout << "Not all positive";
    cout << "Sum: " << sum << endl;

    return 0;
}
