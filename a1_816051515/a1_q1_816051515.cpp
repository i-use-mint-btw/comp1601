#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
    float a = 0.0f, b = 0.0f, c = 0.0f;
    cin >> a;
    cin >> b;
    cin >> c;

    if (a == 0.0f) {
        cout << "Not a quadratic equation";
        return EXIT_SUCCESS;
    }

    float discriminant = b * b - (4.0f * a * c);
    cout << fixed << setprecision(2);
    cout << "Discriminant: " << discriminant << "\n";

    if (discriminant == 0.0f) {
        float root = -b / (2.0f * a);
        cout << "Root: " << root;
        return EXIT_SUCCESS;
    }

    if (discriminant > 0.0f) {
        float root1 = (-b + sqrtf(discriminant)) / (2.0f * a);
        float root2 = (-b - sqrtf(discriminant)) / (2.0f * a);
        cout << "Root 1: " << root1 << "\n";
        cout << "Root 2: " << root2;
        return EXIT_SUCCESS;
    }

    cout << "Complex roots";
    return EXIT_SUCCESS;
}