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
  if (exp == 0)
    return 1;
  return base * power(base, exp - 1);
}