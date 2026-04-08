#include <iostream>
using namespace std;

int main() {
  int celsius = -20;

  cout << "Celsius Fahrenheit" << endl;
  cout << "------- ----------" << endl;

  while (celsius <= 40) {
    int fahrenheit = (celsius * 9) / 5 + 32;
    cout << celsius << " " << fahrenheit << endl;
    celsius += 10;
  }

  return 0;
}