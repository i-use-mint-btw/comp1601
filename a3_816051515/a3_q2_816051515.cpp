#include <iostream>

using namespace std;

long long power(int base, int exp);
int sumOfDigits(int n);
int gcd(int a, int b);

int main() {
    int a, b;
    cin >> a >> b;

    if (a < 0 || b < 0) {
        cout << "Invalid input" << endl;
        return 0;
    }

    cout << "Power: " << power(a, b) << endl;
    cout << "Digit sum: " << sumOfDigits(a) << endl;
    cout << "GCD: " << gcd(a, b) << endl;
    return 0;
}

long long power(int base, int exp) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}

int sumOfDigits(int n) {
    if (n < 10) return n;
    int lastDigit = n % 10;
    return lastDigit + sumOfDigits(n / 10);
}

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}