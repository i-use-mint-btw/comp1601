#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

const int GRADE_A_LOW_BOUND = 90;
const int GRADE_B_LOW_BOUND = 80;
const int GRADE_C_LOW_BOUND = 70;
const int GRADE_D_LOW_BOUND = 60;

char getGrade(int grade);
double calcAverage(int marks[], int size);
void sortDescending(string names[], int marks[], int size);
int countGrade(int marks[], int size, char grade);

int main() {
    ifstream gradesFile("marks.txt");

    if (!gradesFile.is_open()) {
        cout << "Error: cannot open file" << endl;
        return 0;
    }

    int n;
    gradesFile >> n;

    if (n < 1 || n > 50) {
        cout << "Invalid class size" << endl;
        return 0;
    }

    string names[50];
    int grades[50], validStudents = 0, sum = 0;
    ofstream resultsFile("results.txt");

    for (int i = 0; i < n; i++) {
        int grade;
        string name;
        gradesFile >> name >> grade;

        if (grade < 0 || grade > 100) {
            cout << "Invalid mark for " << name << endl;
            continue;
        }

        names[validStudents] = name;
        grades[validStudents] = grade;
        validStudents++;
        sum += grade;
    }

    if (validStudents == 0) {
        cout << "No valid data" << endl;
        resultsFile << "No valid data" << endl;
        return 0;
    }

    sortDescending(names, grades, validStudents);

    for (int i = 0; i < validStudents; i++) {
        resultsFile << names[i] << " " << grades[i] << " " << getGrade(grades[i]) << endl;
    }
    resultsFile << endl;

    cout << fixed << setprecision(2);
    resultsFile << fixed << setprecision(2);
    int a = countGrade(grades, validStudents, 'A');
    int b = countGrade(grades, validStudents, 'B');
    int c = countGrade(grades, validStudents, 'C');
    int d = countGrade(grades, validStudents, 'D');
    int f = countGrade(grades, validStudents, 'F');
    double average = calcAverage(grades, validStudents);
    string highest_name = names[0] + " " + to_string(grades[0]);
    string lowest_name = names[validStudents - 1] + " " + to_string(grades[validStudents - 1]);

    cout << "Students processed: " << validStudents << endl;
    cout << "Class average: " << average << endl;
    cout << "Grades: " << "A:" << a << " B:" << b << " C:" << c << " D:" << d << " F:" << f << endl;
    resultsFile << "Students: " << validStudents << endl;
    resultsFile << "Average: " << average << endl;
    resultsFile << "Highest: " << highest_name << endl;
    resultsFile << "Lowest: " << lowest_name << endl;
    resultsFile << "Grades: " << "A:" << a << " B:" << b << " C:" << c << " D:" << d << " F:" << f << endl;

    gradesFile.close();
    resultsFile.close();
    return 0;
}

char getGrade(int grade) {
    if (grade >= GRADE_A_LOW_BOUND) {
        return 'A';
    }
    else if (grade >= GRADE_B_LOW_BOUND) {
        return 'B';
    }
    else if (grade >= GRADE_C_LOW_BOUND) {
        return 'C';
    }
    else if (grade >= GRADE_D_LOW_BOUND) {
        return 'D';
    }

    return 'F';
}

double calcAverage(int marks[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) sum += marks[i];
    // type casting to doubles before division to ensure the result is not truncated and matches the function signature
    return (double) sum / (double) size;
}

void sortDescending(string names[], int marks[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (marks[j] < marks[j + 1]) {
                // swap marks
                int tempMark = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = tempMark;

                // swap names
                string tempName = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tempName;
            }
        }
    }
}

int countGrade(int marks[], int size, char grade) {
    int total = 0;

    for (int i = 0; i < size; i ++) {
        if (getGrade(marks[i]) == grade) total++;
    }

    return total;
}