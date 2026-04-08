#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ofstream file("squares.txt");

  if (!file.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  for (int i = 1; i <= 10; i++) {
    file << i << " " << i * i << endl;
  }

  file.close();

  cout << "File created successfully" << endl;

  return 0;
}