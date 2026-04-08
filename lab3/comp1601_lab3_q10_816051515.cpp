#include <iostream>
using namespace std;

int main() {
  int sum = 0;

  for (int count = 1; count <= 100; count++) {
    sum += count;
  }

  cout << "The sum of 1 to 100 is: " << sum << endl;

  return 0;
}