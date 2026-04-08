#include <iostream>
using namespace std;

int main() {
  int n, arr[100], target;

  cout << "Enter count: ";
  cin >> n;

  cout << "Enter " << n << " numbers: ";
  for (int i = 0; i < n; i++)
    cin >> arr[i];

  cout << "Enter target: ";
  cin >> target;

  bool found = false;
  int index = -1;

  for (int i = 0; i < n; i++) {
    if (arr[i] == target) {
      found = true;
      index = i;
      break;
    }
  }

  if (found)
    cout << target << " found at index " << index << endl;
  else
    cout << target << " not found" << endl;

  return 0;
}