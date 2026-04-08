#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  int n, arr[100], sum = 0;

  cout << "Enter count: ";
  cin >> n;

  cout << "Enter " << n << " numbers: ";
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
    sum += arr[i];
  }

  double avg = (double)sum / n;

  cout << "Sum: " << sum << endl;
  cout << fixed << setprecision(2);
  cout << "Average: " << avg << endl;

  return 0;
}