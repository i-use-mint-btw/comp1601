#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  double hours, rate;

  cout << "Enter hours worked: ";
  cin >> hours;

  cout << "Enter hourly rate: $";
  cin >> rate;

  double gross = hours * rate;
  double tax = gross * 0.20;
  double net = gross - tax;

  cout << fixed << setprecision(2);
  cout << "Gross pay: $" << gross << endl;
  cout << "Tax (20%): $" << tax << endl;
  cout << "Net pay: $" << net << endl;

  return 0;
}