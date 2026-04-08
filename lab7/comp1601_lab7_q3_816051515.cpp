#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream file("data.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int num;

  for (int i = 1; i <= 6; i++) {
    file >> num;
    cout << "Value " << i << ": " << num << endl;
  }

  file.close();
  return 0;
}