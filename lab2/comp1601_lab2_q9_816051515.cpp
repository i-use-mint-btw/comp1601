#include <iomanip>
#include <iostream>
using namespace std;

const double ADULT_TICKET_COST = 12;
const double CHILD_TICKET_COST = 8;
const double TAX_RATE = 0.1;

int main() {
  int adults, children;

  cout << "Enter number of adult tickets: ";
  cin >> adults;

  cout << "Enter number of child tickets: ";
  cin >> children;

  double subtotal = (adults * ADULT_TICKET_COST) + (children * CHILD_TICKET_COST);
  double tax = subtotal * TAX_RATE;
  double total = subtotal + tax;

  cout << fixed << setprecision(2);
  cout << "Subtotal: $" << subtotal << endl;
  cout << "Tax (10%): $" << tax << endl;
  cout << "Total: $" << total << endl;

  return 0;
}