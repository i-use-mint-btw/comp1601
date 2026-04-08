#include <iostream>
using namespace std;

bool isPrime(int n);

int main() {
  int start, end, count = 0;

  cout << "Enter start and end: ";
  cin >> start >> end;

  for (int i = start; i <= end; i++) {
    if (isPrime(i)) {
      cout << i << endl;
      count++;
    }
  }

  cout << "Count: " << count << endl;

  return 0;
}

bool isPrime(int n) {
  if (n <= 1)
    return false;

  for (int i = 2; i * i <= n; i++) {
    if (n % i == 0)
      return false;
  }
  return true;
}