#include <iostream>
using namespace std;

int main() {
  int value = 2;

  while (value <= 1024) {
    cout << value << endl;
    value *= 2;
  }

  return 0;
}