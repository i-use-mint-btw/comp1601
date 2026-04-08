#include <iostream>
using namespace std;

int power(int base, int exp);

int main() {
  int b, e;
  cout << "Enter base and exponent: ";
  cin >> b >> e;

  cout << "Result: " << power(b, e) << endl;

  return 0;
}

int power(int base, int exp) {
  int result = 1;
  for (int i = 0; i < exp; i++)
    result *= base;
  return result;
}