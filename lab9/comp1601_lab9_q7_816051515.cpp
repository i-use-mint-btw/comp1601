#include <iostream>
using namespace std;

int main() {
  int n, arr[50];

  cout << "Enter count: ";
  cin >> n;

  cout << "Enter " << n << " marks: ";
  for (int i = 0; i < n; i++)
    cin >> arr[i];

  cout << "Original -> Adjusted" << endl;

  for (int i = 0; i < n; i++) {
    int adjusted = arr[i] + 5;
    if (adjusted > 100)
      adjusted = 100;

    cout << arr[i] << " -> " << adjusted << endl;
  }

  return 0;
}