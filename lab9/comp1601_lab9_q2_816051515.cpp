#include <iostream>
using namespace std;

int main() {
  int arr[8];

  cout << "Enter 8 numbers: ";
  for (int i = 0; i < 8; i++)
    cin >> arr[i];

  for (int i = 7; i >= 0; i--)
    cout << arr[i] << endl;

  return 0;
}