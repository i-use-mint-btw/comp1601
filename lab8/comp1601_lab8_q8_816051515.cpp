#include <iomanip>
#include <iostream>
using namespace std;

double calcAverage(int a, int b, int c);
char getLetterGrade(double avg);

int main() {
  int a, b, c;

  cout << "Enter three exam scores: ";
  cin >> a >> b >> c;

  double avg = calcAverage(a, b, c);

  cout << fixed << setprecision(2);
  cout << "Average: " << avg << endl;
  cout << "Grade: " << getLetterGrade(avg) << endl;

  return 0;
}

double calcAverage(int a, int b, int c) { return (a + b + c) / 3.0; }

char getLetterGrade(double avg) {
  if (avg >= 90)
    return 'A';
  else if (avg >= 80)
    return 'B';
  else if (avg >= 70)
    return 'C';
  else if (avg >= 60)
    return 'D';
  else
    return 'F';
}