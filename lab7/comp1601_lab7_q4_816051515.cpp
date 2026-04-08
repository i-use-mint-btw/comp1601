#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream file("scores.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int num, sum = 0, count = 0;

  file >> num;

  while (num != -1) {
    sum += num;
    count++;
    file >> num;
  }

  cout << "Count: " << count << endl;
  cout << "Sum: " << sum << endl;

  file.close();
  return 0;
}