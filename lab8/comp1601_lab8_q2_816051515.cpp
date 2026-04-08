#include <iostream>
using namespace std;

void drawBox(int width, int height);

int main() {
  int w, h;
  cout << "Enter width and height: ";
  cin >> w >> h;

  drawBox(w, h);
  return 0;
}

void drawBox(int width, int height) {
  for (int i = 1; i <= height; i++) {
    if (i == 1 || i == height) {
      for (int j = 0; j < width; j++)
        cout << "*";
    } else {
      cout << "*";
      for (int j = 0; j < width - 2; j++)
        cout << " ";
      cout << "*";
    }
    cout << endl;
  }
}