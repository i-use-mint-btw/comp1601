#include <iostream>
#include <iomanip>

using namespace std;

const int MONDAY = 1;
const int TUESDAY = 2;
const int WEDNESDAY = 3;
const int THURSDAY = 4;
const int FRIDAY = 5;
const int SATURDAY = 6;
const int SUNDAY = 7;
const float CHILD_PRICE = 8.00f;
const float TEEN_PRICE = 11.00f;
const float ADULT_PRICE = 15.00f;
const float SENIOR_PRICE = 9.00f;


float calculate_base_price(int age);
bool is_in_range(int value, int lower_bound, int upper_bound);

int main()
{
    int age = 0, day = 0, time = 0, member = 0;
    cin >> age;
    cin >> day;
    cin >> time;
    cin >> member;

    if (!is_in_range(age, 0, 120) || !is_in_range(day, MONDAY, SUNDAY) || !is_in_range(time, 0, 23) || !is_in_range(member, 0, 1)) {
        cout << "Invalid input";
        return EXIT_SUCCESS;
    }
    
    float base_price = calculate_base_price(age);

    if (base_price == CHILD_PRICE) cout << "Category: Child\n";
    else if (base_price == TEEN_PRICE) cout << "Category: Teen\n";
    else if (base_price == ADULT_PRICE) cout << "Category: Adult\n";
    else cout << "Category: Senior\n";


    float final_price = base_price;
    cout << fixed << setprecision(2);

    if (day == TUESDAY) {
        final_price *= 0.75f;
        cout << "Tuesday discount applied\n";
    }

    if (time < 17) {
        final_price *= 0.85f;
        cout << "Matinee discount applied\n";
    }

    if (day == SATURDAY || day == SUNDAY) {
        final_price += 2.00f;
        cout << "Membership discount applied\n";
    }

    if (member == 1) {
        final_price *= 0.90f;
        cout << "Weekend surcharge applied\n";
    }

    cout << "Total: $" << final_price;
    return EXIT_SUCCESS;
}

float calculate_base_price(int age) {
    if (is_in_range(age, 0, 12)) return CHILD_PRICE;
    else if (is_in_range(age, 13, 17)) return TEEN_PRICE;
    else if (is_in_range(age, 18, 64)) return ADULT_PRICE;
    else return SENIOR_PRICE;
}

bool is_in_range(int value, int lower_bound, int upper_bound) {
    if (value >= lower_bound && value <= upper_bound) {
        return true;
    }
    return false;
}