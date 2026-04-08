#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream file("values.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int a, b, c, d;
  file >> a >> b >> c >> d;

  cout << "Sum: " << (a + b + c + d) << endl;

  file.close();
  return 0;
}