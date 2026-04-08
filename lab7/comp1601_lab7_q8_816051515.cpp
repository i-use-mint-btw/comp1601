#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ofstream file("log.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  file << "=== Activity Log ===" << endl;
  file.close();

  file.open("log.txt", ios::app);

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  for (int i = 1; i <= 5; i++) {
    file << "Entry " << i << endl;
  }

  file.close();

  cout << "Log complete" << endl;

  return 0;
}