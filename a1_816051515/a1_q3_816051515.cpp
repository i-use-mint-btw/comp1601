#include <iostream>

using namespace std;

bool is_valid_day(int day, int month, bool is_leap_year);
bool is_in_range(int value, int lower_bound, int upper_bound);
int days_remaining(int day, int month, int year, bool is_leap_year);

int main()
{
    int day = 0, month = 0, year = 0;
    cin >> day;
    cin >> month;
    cin >> year;

    if (!is_in_range(year, 1, 9999) || !is_in_range(month, 1, 12)) {
        cout << "Invalid date";
        return EXIT_SUCCESS;
    }

    bool is_leap_year =  (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);

    if (!is_valid_day(day, month, is_leap_year)) {
        cout << "Invalid date";
        return EXIT_SUCCESS;
    }

    if (is_leap_year) {
        cout << "Leap year: " << "Yes\n";
    } else {
        cout << "Leap year: " << "No\n";
    }

    cout << "Days remaining: " << days_remaining(day, month, year, is_leap_year);
    return EXIT_SUCCESS;
}

bool is_valid_day(int day, int month, bool is_leap_year) {
    if (month == 2) {
        if (is_leap_year && is_in_range(day, 1, 29)) return true;
        if (!is_leap_year && is_in_range(day, 1, 28)) return true;
        return false;
    }

    // Using m here because while "month" makes the function signature more readable it makes the conditional unnecessarily verbose
    int m = month;

    // All months with 30 days
    if (m == 4 || m == 6 || m == 9 || m == 11) {
        if (is_in_range(day, 1, 30)) return true;
        return false;
    }

    
    if (is_in_range(day, 1, 31)) return true;
    return false;
}

int days_remaining(int day, int month, int year, bool is_leap_year) {
    int total_days = is_leap_year ? 366 : 365;
    int days_passed = 0;

    for (int m = 1; m < month; m++) {
        if (m == 2) {
            days_passed += is_leap_year ? 29 : 28;
            continue;
        } 

        if (m == 4 || m == 6 || m == 9 || m == 11) {
            days_passed += 30;
            continue;
        }
        
        days_passed += 31;
    }
    
    // Adds the amount of days passed during this month
    days_passed += day;
    return total_days - days_passed;
}

bool is_in_range(int value, int lower_bound, int upper_bound) {
    if (value >= lower_bound && value <= upper_bound) {
        return true;
    }
    return false;
}