#include <iostream>
using namespace std;

int main() {
  int arr[10];
  int sum = 0;

  for (int i = 0; i < 10; i++)
    arr[i] = i * 3;

  for (int i = 0; i < 10; i++)
    cout << arr[i] << " ";

  cout << endl;

  for (int i = 0; i < 10; i++)
    sum += arr[i];

  cout << "Sum: " << sum << endl;

  return 0;
}