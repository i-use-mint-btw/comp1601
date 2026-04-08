#include <iomanip>
#include <iostream>
using namespace std;

const double PI = 3.14159;

int main() {
  double radius;

  cout << "Enter radius: ";
  cin >> radius;

  double area = PI * radius * radius;

  cout << fixed << setprecision(4);
  cout << "Area: " << area << endl;

  return 0;
}