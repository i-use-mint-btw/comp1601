#include <iostream>
using namespace std;

int main() {
  int num, sum = 0;

  cout << "Enter a number: ";
  cin >> num;

  while (num >= 0) {
    sum += num;
    cout << "Enter a number: ";
    cin >> num;
  }

  cout << "Sum: " << sum << endl;

  return 0;
}