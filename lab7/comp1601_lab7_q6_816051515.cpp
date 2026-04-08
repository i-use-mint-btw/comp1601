#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream file("temps.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int num, count = 0;

  file >> num;

  int min = num, max = num;

  while (!file.eof()) {
    count++;

    if (num < min)
      min = num;
    if (num > max)
      max = num;

    file >> num;
  }

  cout << "Count: " << count << endl;
  cout << "Min: " << min << endl;
  cout << "Max: " << max << endl;

  file.close();
  return 0;
}