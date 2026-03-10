#include <iostream>
using namespace std;

int main() {
    int n = 0, target = 0;
    bool found = false;

    cin >> n;

    int numbers[n];

    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    cin >> target;

    for (int i = 0; i < n; i++) {
        if (numbers[i] == target) {
            found = true;
            break;
        }
    }

    if (found) cout << target << " was found.";
    else cout << target << " was not found.";
    return EXIT_SUCCESS;
}
