#include <iostream>
#include <iomanip>

using namespace std;

int findMax(int arr[], int size);
int findMin(int arr[], int size);
double calcAverage(int arr[], int size);
int countAboveAverage(int arr[], int size, double avg);
void reverseArray(int arr[], int size);
string arrayToString(int arr[], size_t size);

int main() {
  int n;
  cin >> n;

  if (n < 1 || n > 100) {
    cout << "Invalid input" << endl;
    return 0;
  }

  int val = 0;
  int arr[n];

  for (int i = 0; i < n; i++) {
    cin >> val;
    arr[i] = val;
  }
  double avg = calcAverage(arr, n);

  cout << "Max: " << findMax(arr, n) << endl;
  cout << "Min: " << findMin(arr, n) << endl;
  cout << fixed << setprecision(2) << "Average: " << avg << endl;
  cout << "Above average: " << countAboveAverage(arr, n, avg) << endl;

  reverseArray(arr, n);
  cout << "Reversed:" + arrayToString(arr, n) << endl;
  return 0;
}

int findMax(int arr[], int size) {
  // assumes the first element is the max and replaces it if any value found is
  // larger than it
  int max = arr[0];
  // starts from 1 since there is no need to recheck arr[0]
  for (int i = 1; i < size; i++) {
    if (arr[i] > max) max = arr[i];
  }
  return max;
}

int findMin(int arr[], int size) {
  int min = arr[0];
  for (int i = 1; i < size; i++) {
    if (arr[i] < min) min = arr[i];
  }
  return min;
}

double calcAverage(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) sum += arr[i];
    // type casting to doubles before division to ensure the result is not truncated and matches the function signature
    return (double) sum / (double) size;
}

int countAboveAverage(int arr[], int size, double avg) {
    int greater = 0;
    for (int i = 0; i < size; i++) {
        if ((double) arr[i] > avg) greater++;
    }
    return greater;
}

void reverseArray(int arr[], int size) {
    // using a classic two pointer approach to swap the values starting from the ends and going inwards
    int p1 = 0;
    int p2 = size - 1;

    while (p1 <= p2) {
        int temp = arr[p1];
        arr[p1] = arr[p2];
        arr[p2] = temp;
        p1++;
        p2--;
    }
}

string arrayToString(int arr[], size_t size) {
  string str;

  for (int i = 0; i < size; i++) {
    str += " " + to_string(arr[i]);
  }

  return str;
}