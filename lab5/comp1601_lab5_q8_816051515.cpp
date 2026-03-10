#include <iostream>
using namespace std;

int main() {
    int start = 0, end = 0;
    cin >> start >> end;

    for (int i = start; i <= end; i++) {
        if (i % 3 == 0 && i % 5 == 0) cout << i << " - divisible by 3 and 5";
        else if (i % 3 == 0) cout << i << " - divisible by 3";
        else if (i % 5 == 0) cout << i << " - divisible by 5";
        else cout << i << " - neither";
    }

    return EXIT_SUCCESS;
}
