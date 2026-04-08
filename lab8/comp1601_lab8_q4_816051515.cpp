#include <iomanip>
#include <iostream>
using namespace std;

double circleArea(double r);

int main() {
  double r;
  cout << "Enter radius: ";
  cin >> r;

  cout << fixed << setprecision(2);
  cout << "Area: " << circleArea(r) << endl;

  return 0;
}

double circleArea(double r) { return 3.14159 * r * r; }