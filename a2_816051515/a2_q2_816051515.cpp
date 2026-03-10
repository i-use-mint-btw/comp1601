#include <cmath>
#include <fstream>
#include <iostream>

using namespace std;

bool is_prime(int num);

int main() {
    ifstream source_file;
    ofstream output_file;
    int numbers_read = 0;
    int primes_found = 0;
    int sum_of_primes = 0;

    source_file.open("numbers.txt");

    if (!source_file.is_open()) {
        cout << "Error: cannot open file";
        return 0;
    }

    output_file.open("primes.txt");

    int input;
    while (source_file >> input) {
        numbers_read++;

        if (is_prime(input)) {
            primes_found++;
            sum_of_primes += input;
            output_file << input << endl;
        }
    }

    cout << "Numbers read: " << numbers_read << endl;

    if (primes_found == 0) {
        output_file << "No primes found";
        cout << "No primes found";
    } else {
        cout << "Primes found: " << primes_found << endl;;
        cout << "Sum of primes: " << sum_of_primes << endl;
    }

    source_file.close();
    output_file.close();
    return 0;
}

bool is_prime(int num) {
    if (num < 2) return false;
    int limit = sqrt(num);

    for (int i = 2; i <= limit; i++) {
        if (num % i == 0)
            return false;
    }
    return true;
}