#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream inFile("input.txt");
  ofstream outFile("output.txt");

  if (!inFile.is_open() || !outFile.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int num, count = 0;

  inFile >> num;

  while (!inFile.eof()) {
    outFile << num * 2 << endl;
    count++;
    inFile >> num;
  }

  cout << count << " values processed" << endl;

  inFile.close();
  outFile.close();

  return 0;
}