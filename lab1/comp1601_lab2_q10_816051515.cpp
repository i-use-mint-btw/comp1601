#include <iostream>
using namespace std;

int main() {
  int number;

  cout << "Enter a two-digit number: ";
  cin >> number;

  int tens = number / 10;
  int ones = number % 10;

  cout << "Tens digit: " << tens << endl;
  cout << "Ones digit: " << ones << endl;

  return 0;
}