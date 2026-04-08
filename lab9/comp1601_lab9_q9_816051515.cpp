#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream file("data.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int arr[10];

  for (int i = 0; i < 10; i++)
    file >> arr[i];

  for (int i = 9; i >= 0; i--)
    cout << arr[i] << endl;

  file.close();
  return 0;
}