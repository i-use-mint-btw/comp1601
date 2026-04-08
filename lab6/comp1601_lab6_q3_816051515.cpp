#include <iostream>
using namespace std;

int main() {
  int i = 30;

  while (i >= 0) {
    cout << i << endl;
    i -= 3;
  }

  cout << "Done!" << endl;

  return 0;
}