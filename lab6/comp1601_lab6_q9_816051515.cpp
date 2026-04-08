#include <iostream>
using namespace std;

int main() {
  int num;

  cout << "Enter a number: ";
  cin >> num;

  if (num == 0) {
    cout << 0 << endl;
  } else {
    while (num > 0) {
      cout << num % 10 << endl;
      num /= 10;
    }
  }

  return 0;
}