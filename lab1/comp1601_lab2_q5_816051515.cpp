#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  double fabric;

  cout << "Enter metres of fabric needed: ";
  cin >> fabric;

  int toBuy = ceil(fabric);
  double waste = toBuy - fabric;

  cout << fixed << setprecision(2);
  cout << "Metres to buy: " << toBuy << endl;
  cout << "Waste: " << waste << " metres" << endl;

  return 0;
}