#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  ifstream file("marks.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int num, sum = 0, count = 0;

  file >> num;

  while (!file.eof()) {
    sum += num;
    count++;
    file >> num;
  }

  double avg = (double)sum / count;

  cout << "Count: " << count << endl;
  cout << fixed << setprecision(2);
  cout << "Average: " << avg << endl;

  file.close();
  return 0;
}