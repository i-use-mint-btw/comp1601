#include <iostream>

using namespace std;

int main() {
    int input;
    cin >> input;

    if (input % 2 == 0) {
        cout << "Even";
    } else {
        cout << "Odd";
    }

    return EXIT_SUCCESS;
}