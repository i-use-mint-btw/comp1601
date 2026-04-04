#include <iostream>

using namespace std;

long long factorial(int n);
bool isPrime(int n);
int nthFibonacci(int n);

int main() {
    int n;
    cin >> n;

    if (n < 1 || n > 20) {
        cout << "Invalid input" << endl;
        return 0;
    }

    cout << "Factorial: " << factorial(n) << endl;
    isPrime(n) ? cout << "Prime: Yes\n" : cout << "Prime: No\n";
    cout << "Fibonacci: " << nthFibonacci( n) << endl;

    return 0;
}

long long factorial(int n) {
    if (n == 0) return 1;
    return n * factorial(n - 1);
}

bool isPrime(int n) {
    if (n <= 1) return false;

    // sqaure root approach gives supreior time complexity but since n <= 20 checking for factors in linear time is fine
    for (int i = 2; i < n; i++) {
        if (n % i == 0) return false;
    }

    return true;
}

int nthFibonacci(int n) {
    // for some reason the spec defines fib(1) to be 0 so...
    if (n == 1) return 0;
    if (n == 2) return 1;
    // current number is the sum of the two previous numbers
    return nthFibonacci(n - 1) + nthFibonacci(n - 2);
}