#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  ifstream inFile("marks.txt");
  ofstream outFile("results.txt");

  if (!inFile.is_open() || !outFile.is_open()) {
    cout << "Error opening file";
    return 0;
  }

  int arr[5], sum = 0;

  for (int i = 0; i < 5; i++) {
    inFile >> arr[i];
    sum += arr[i];
  }

  int min = arr[0], max = arr[0];

  for (int i = 0; i < 5; i++) {
    if (arr[i] < min)
      min = arr[i];
    if (arr[i] > max)
      max = arr[i];

    outFile << "Mark " << i + 1 << ": " << arr[i] << " - ";
    if (arr[i] >= 50)
      outFile << "Pass" << endl;
    else
      outFile << "Fail" << endl;
  }

  double avg = (double)sum / 5;

  outFile << fixed << setprecision(2);
  outFile << "Average: " << avg << endl;
  outFile << "Highest: " << max << endl;
  outFile << "Lowest: " << min << endl;

  cout << fixed << setprecision(2);
  cout << "Average: " << avg << endl;
  cout << "Highest: " << max << endl;
  cout << "Lowest: " << min << endl;

  inFile.close();
  outFile.close();

  return 0;
}