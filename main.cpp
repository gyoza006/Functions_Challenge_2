#include <iostream>
#include <limits>
using namespace std;

void inputGrades(double& g1, double& g2, double& g3) {
    while (true) {
        cout << "Enter three grades (0–100): ";
        cin >> g1 >> g2 >> g3;
        if (cin.fail() || g1 < 0 || g1 > 100 || g2 < 0 || g2 > 100 || g3 < 0 || g3 > 100) {
            cout << "Invalid input. Please enter valid grades between 0 and 100.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        } else {
            break;
        }
    }
}

double calculateAverage(const double g1, const double g2, const double g3) {
    return (g1 + g2 + g3) / 3.0;
}

char getLetterGrade(const double average) {
    if (average >= 90) return 'A';
    else if (average >= 80) return 'B';
    else if (average >= 70) return 'C';
    else if (average >= 60) return 'D';
    else return 'F';
}

int main() {
    double grade1 = 0, grade2 = 0, grade3 = 0;
    int choice;

    do {
        cout << "\nMenu:\n"
             << "1. Input Grades\n"
             << "2. Calculate and Display Average\n"
             << "3. Assign and Display Letter Grade\n"
             << "4. Quit\n"
             << "Enter choice: ";
        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid input. Try again.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        switch (choice) {
            case 1:
                inputGrades(grade1, grade2, grade3);
                break;
            case 2:
                cout << "Average = " << calculateAverage(grade1, grade2, grade3) << endl;
                break;
            case 3: {
                double avg = calculateAverage(grade1, grade2, grade3);
                cout << "Letter Grade = " << getLetterGrade(avg) << endl;
                break;
            }
            case 4:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid menu choice.\n";
        }
    } while (choice != 4);

    return 0;
}
