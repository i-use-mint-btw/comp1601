#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  double distance, time;

  cout << "Enter distance (km): ";
  cin >> distance;

  cout << "Enter time (hours): ";
  cin >> time;

  double speed = distance / time;

  cout << fixed << setprecision(2);
  cout << "Speed: " << speed << " km/h" << endl;

  return 0;
}