#include <iomanip>
#include <iostream>
using namespace std;

double toFahrenheit(int c);

int main() {
  int start, end, step;

  cout << "Enter start, end, step: ";
  cin >> start >> end >> step;

  cout << "Celsius Fahrenheit" << endl;
  cout << "------- ----------" << endl;

  cout << fixed << setprecision(2);

  for (int c = start; c <= end; c += step) {
    cout << c << " " << toFahrenheit(c) << endl;
  }

  return 0;
}

double toFahrenheit(int c) { return (9.0 / 5.0) * c + 32.0; }