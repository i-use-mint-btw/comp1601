#include <iostream>

using namespace std;

bool is_palindrome(int num);

int main() {
    long long num = 0, sum = 0, number_of_digits = 0, largest = -1, smallest = 10;
    cin >> num;

    if (num < 0) {
        cout << "Invalid input" << endl;
        return 0;
    }

    if (num == 0) {
        number_of_digits = 1;
        largest = 0;
        smallest = 0;
    }

    int remainder = num;
    int last_digit;

    while (remainder > 0) {
        last_digit = remainder % 10;
        remainder = remainder / 10;
        number_of_digits++;
        sum += last_digit;

        if (last_digit > largest) largest = last_digit;
        if (last_digit < smallest) smallest = last_digit;
    }
    
    cout << "Digits: " << number_of_digits << endl;
    cout << "Digit sum: " << sum << endl;
    cout << "Largest digit: " << largest << endl;
    cout << "Smallest digit: "  << smallest << endl;
    cout << "Palindrome: " << (is_palindrome(num) ? "Yes\n" : "No\n");
    return 0;
}

bool is_palindrome(int number) {
    if (number < 0) return false;
    
    int original = number;
    int reversed = 0;

    while (number > 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }

    return original == reversed;
}
