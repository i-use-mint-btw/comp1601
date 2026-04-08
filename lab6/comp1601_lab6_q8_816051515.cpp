#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  int num, count = 0, sum = 0;

  cout << "Enter a number: ";
  cin >> num;

  while (num != 0) {
    sum += num;
    count++;

    cout << "Enter a number: ";
    cin >> num;
  }

  double average = (double)sum / count;

  cout << "Count: " << count << endl;
  cout << fixed << setprecision(2);
  cout << "Average: " << average << endl;

  return 0;
}