#include <iostream>
using namespace std;

int main() {
  int num;

  cout << "Enter a number: ";
  cin >> num;

  if (num == 0) {
    cout << "Digits: 1" << endl;
    cout << "Sum: 0" << endl;
  } else {
    int count = 0, sum = 0;

    while (num > 0) {
      sum += num % 10;
      num /= 10;
      count++;
    }

    cout << "Digits: " << count << endl;
    cout << "Sum: " << sum << endl;
  }

  return 0;
}