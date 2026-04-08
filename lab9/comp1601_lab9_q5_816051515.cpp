#include <iostream>
using namespace std;

int main() {
  int n, arr[100];

  cout << "Enter count: ";
  cin >> n;

  cout << "Enter " << n << " numbers: ";
  for (int i = 0; i < n; i++)
    cin >> arr[i];

  int min = arr[0], max = arr[0];
  int minIdx = 0, maxIdx = 0;

  for (int i = 1; i < n; i++) {
    if (arr[i] < min) {
      min = arr[i];
      minIdx = i;
    }
    if (arr[i] > max) {
      max = arr[i];
      maxIdx = i;
    }
  }

  cout << "Min: " << min << " at index " << minIdx << endl;
  cout << "Max: " << max << " at index " << maxIdx << endl;

  return 0;
}