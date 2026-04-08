#include <iostream>
using namespace std;

void drawLine(int n);

int main() {
  drawLine(20);
  drawLine(10);
  return 0;
}

void drawLine(int n) {
  for (int i = 0; i < n; i++)
    cout << "-";
  cout << endl;
}