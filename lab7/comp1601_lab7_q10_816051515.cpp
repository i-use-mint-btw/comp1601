#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream file("text.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  char target, ch;
  int count = 0;

  cout << "Enter a character: ";
  cin >> target;

  file >> ch;

  while (!file.eof()) {
    if (ch == target)
      count++;

    file >> ch;
  }

  cout << "Count: " << count << endl;

  file.close();
  return 0;
}