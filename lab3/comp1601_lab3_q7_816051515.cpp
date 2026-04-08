#include <iostream>
using namespace std;

int main() {
  cout << "Number Square" << endl;
  cout << "------ ------" << endl;

  for (int count = 1; count <= 8; count++) {
    cout << count << " " << count * count << endl;
  }

  return 0;
}