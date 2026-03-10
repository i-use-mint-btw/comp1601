#include <iostream>

using namespace std;

const int CHILD_PRICE = 5;
const int CHILD_PRICE_WEEKEND = 6;
const int SENIOR_PRICE = 6;
const int SENIOR_PRICE_WEEKEND = 7;
const int STANDARD_PRICE = 10;
const int STANDARD_PRICE_WEEKEND = 12;

int main()
{
    int age = 0, day = 0;
    cin >> age;
    cin >> day;

    if (age < 0 || day < 1 || day > 7) {
        cout << "Invalid input";
        return EXIT_SUCCESS;
    }

    int ticket_price;

    if (day > 5) {
        if (age < 12) ticket_price = CHILD_PRICE_WEEKEND;
        else if (age > 65) ticket_price = SENIOR_PRICE_WEEKEND;
        else ticket_price = STANDARD_PRICE_WEEKEND;
    }
    else {
        if (age < 12) ticket_price = CHILD_PRICE;
        else if (age > 65) ticket_price = SENIOR_PRICE;
        else ticket_price = STANDARD_PRICE;
    }

    cout << "$" << ticket_price;
    return EXIT_SUCCESS;
}