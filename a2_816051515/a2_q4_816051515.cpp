#include <fstream>
#include <iostream>
#include <iomanip>

using namespace std;

const int GRADE_A_LOW_BOUND = 90;
const int GRADE_B_LOW_BOUND = 80;
const int GRADE_C_LOW_BOUND = 70;
const int GRADE_D_LOW_BOUND = 60;
int a = 0, b = 0, c = 0, d = 0, f = 0;

bool is_in_range(int value, int lower_bound, int upper_bound);
char get_letter_grade(int grade);

int main() {
    ifstream scores_file;
    ofstream report_file;

    scores_file.open("scores.txt");

    if (!scores_file.is_open()) {
        cout << "Error: cannot open file";
        return 0;
    }

    report_file.open("report.txt");

    string name;
    int score = 0, valid_scores = 0, sum = 0, highest = -1, lowest = 101;
    string highest_str, lowest_str;
    
    while (scores_file >> name >> score) {
        if (!is_in_range(score, 0, 100)) {
            cout << "Invalid score for " << name << endl;
            continue;
        }
            
        if (score > highest) {
            highest = score;
            highest_str = name + " " + to_string(score);
        }

        if (score < lowest) {
            lowest = score;
            lowest_str = name + " " + to_string(score);
        }

        valid_scores++;
        sum += score;
        report_file << name << " " << score << " " << get_letter_grade(score) << endl;
    }
    report_file << endl;

    if (valid_scores == 0) {
        report_file << "No valid scores";
        cout << "No valid scores";
        return 0;
    }

    cout << fixed << setprecision(2);
    report_file << fixed << setprecision(2);

    float average = float(sum) / float(valid_scores);
    cout << "Students processed: " << valid_scores << endl;
    cout << "Class average: " << average << endl;
    report_file << "Students: " << valid_scores << endl;
    report_file << "Average: " << average << endl;
    report_file << "Highest: " << highest_str << endl;
    report_file << "Lowest: " << lowest_str << endl;
    report_file << "Grades: " << "A:" << a << " B:" << b << " C:" << c << " D:" << d << " F:" << f;

    scores_file.close();
    report_file.close();
    return 0;
}

bool is_in_range(int value, int lower_bound, int upper_bound) {
    if (value >= lower_bound && value <= upper_bound) {
        return true;
    }
    return false;
}

char get_letter_grade(int grade) {
    if (grade >= GRADE_A_LOW_BOUND) {
        a++;
        return 'A';
    }
    else if (grade >= GRADE_B_LOW_BOUND) {
        b++;
        return 'B';
    }
    else if (grade >= GRADE_C_LOW_BOUND) {
        c++;
        return 'C';
    }
    else if (grade >= GRADE_D_LOW_BOUND) {
        d++;
        return 'D';
    }

    f++;
    return 'F';
}