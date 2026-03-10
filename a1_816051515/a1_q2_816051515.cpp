#include <cmath>
#include <iostream>

using namespace std;

string find_side_type(float, float, float);
bool is_valid_triangle(float, float, float);
string find_angle_type(float, float, float);

const float TOLERANCE = 0.0001f;

int main() {
    float side1 = 0.0f, side2 = 0.0f, side3 = 0.0f;
    cin >> side1;
    cin >> side2;
    cin >> side3;

    if (!is_valid_triangle(side1, side2, side3)) {
        cout << "Invalid triangle";
        return EXIT_SUCCESS;
    }

    string side_type = find_side_type(side1, side2, side3);
    string angle_type = find_angle_type(side1, side2, side3);

    cout << "Sides: " << side_type << "\n";
    cout << "Angles: " << angle_type;
    return EXIT_SUCCESS;
}

bool is_valid_triangle(float side1, float side2, float side3) {
    if ((side1 + side2) <= side3 || (side1 + side3) <= side2 || (side2 + side3) <= side1) return false;
    return true;
}

string find_side_type(float side1, float side2, float side3) {
    if (fabs(side1 - side2) < TOLERANCE && fabs(side1 - side3) < TOLERANCE && fabs(side2 - side3) < TOLERANCE) return "Equilateral";
    if (fabs(side1 - side2) > TOLERANCE && fabs(side1 - side3) > TOLERANCE && fabs(side2 - side3) > TOLERANCE) return "Scalene";
    return "Isosceles";
}

string find_angle_type(float side1, float side2, float side3) {
    float a = side1, b = side2, c = side3;

    if (a > c) swap(a, c);
    if (b > c) swap(b, c);

    float a2 = a * a;
    float b2 = b * b;
    float c2 = c * c;

    if (fabs((a2 + b2) - c2) < TOLERANCE) return "Right";
    if ((a2 + b2) > c2) return "Acute";
    return "Obtuse";
}