#include <iostream>
using namespace std;

int main() {
    int number;
    int sum = 0;
    int count = 0;

    cin >> number;

    if (number < 0) {
        cout << "No numbers entered";
        return EXIT_SUCCESS; 
    }

    do {
        sum += number;  
        count++;        
        cin >> number;
    } 
    while (number >= 0);  

    cout << "Sum: " << sum;
    cout << "Count: " << count;
    return EXIT_SUCCESS;
}
