#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream file("numbers.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int num;

  for (int i = 0; i < 5; i++) {
    file >> num;
    cout << num << endl;
  }

  file.close();
  return 0;
}