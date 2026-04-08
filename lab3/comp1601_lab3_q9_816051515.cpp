#include <iostream>
using namespace std;

int main() {
  cout << "Celsius Fahrenheit" << endl;
  cout << "------- ----------" << endl;

  for (int celsius = 0; celsius <= 50; celsius += 10) {
    int fahrenheit = (celsius * 9) / 5 + 32;
    cout << celsius << " " << fahrenheit << endl;
  }

  return 0;
}