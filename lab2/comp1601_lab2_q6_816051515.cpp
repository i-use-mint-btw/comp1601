#include <iomanip>
#include <iostream>
using namespace std;

int main() {
  double price;

  cout << "Enter original price: $";
  cin >> price;

  double discount = price * 0.10;
  double finalPrice = price - discount;

  cout << fixed << setprecision(2);
  cout << "Discount: $" << discount << endl;
  cout << "Final price: $" << finalPrice << endl;

  return 0;
}