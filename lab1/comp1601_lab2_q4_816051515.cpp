#include <cmath>
#include <iostream>
using namespace std;

int main() {
  int students, capacity;

  cout << "Enter number of students: ";
  cin >> students;

  cout << "Enter bus capacity: ";
  cin >> capacity;

  int buses = ceil((double)students / (double)capacity);

  cout << "Buses needed: " << buses << endl;

  return 0;
}