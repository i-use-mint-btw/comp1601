#include <iostream>
using namespace std;

bool isEven(int n);

int main() {
  int n, x;

  cout << "Enter count: ";
  cin >> n;

  cout << "Enter " << n << " numbers: ";

  for (int i = 0; i < n; i++) {
    cin >> x;
    if (isEven(x))
      cout << x << " - Even" << endl;
    else
      cout << x << " - Odd" << endl;
  }

  return 0;
}

bool isEven(int n) { return n % 2 == 0; }