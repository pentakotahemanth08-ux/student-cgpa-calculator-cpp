#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>
#include "Student.h"

using namespace std;

string readLine(const string& prompt) {
    cout << prompt;
    string s;
    if (!getline(cin, s)) exit(0);
    return s;
}

double readDouble(const string& prompt, double minV, double maxV) {
    double x;
    while (true) {
        cout << prompt;
        if (cin >> x && x >= minV && x <= maxV) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return x;
        }
        if (cin.eof()) exit(0);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please enter a number between " << minV << " and " << maxV << ".\n";
    }
}

int readInt(const string& prompt) {
    int x;
    while (true) {
        cout << prompt;
        if (cin >> x) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return x;
        }
        if (cin.eof()) exit(0);
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please enter a whole number.\n";
    }
}

char readGrade() {
    while (true) {
        string s = readLine("Grade (S/A/B/C/D/E/F): ");
        if (s.size() == 1 && Course::gradePoint(s[0]) != -1) return s[0];
        cout << "Invalid grade. Use S, A, B, C, D, E or F.\n";
    }
}

void targetPlanner() {
    cout << "\n--- Target Planner ---\n";
    double cgpa = readDouble("Your current CGPA (0-10): ", 0, 10);
    double done = readDouble("Credits completed so far: ", 0, 1000);
    double target = readDouble("Target CGPA (0-10): ", 0, 10);
    double upcoming = readDouble("Credits you will take next: ", 0.5, 100);

    double need = Student::requiredSGPA(cgpa, done, target, upcoming);
    cout << fixed << setprecision(2);

    if (need > 10.0) {
        cout << "Needed SGPA: " << need
             << " - not reachable next semester, even with all S grades.\n"
             << "Try spreading the target over more semesters.\n";
    } else if (need <= 0.0) {
        cout << "Your target is already secured. Keep going!\n";
    } else {
        cout << "You need an SGPA of at least " << need
             << " next semester to reach a CGPA of " << target << ".\n";
    }
}

int main() {
    cout << "===== Student CGPA Calculator =====\n";
    Student student(readLine("Enter your name: "));
    cout << "Welcome, " << student.getName() << "!\n";

    int choice;
    do {
        cout << "\n1. Add course\n"
             << "2. Show courses\n"
             << "3. Calculate SGPA\n"
             << "4. Target planner (what SGPA do I need?)\n"
             << "0. Exit\n";
        choice = readInt("Enter choice: ");

        switch (choice) {
            case 1: {
                string name = readLine("Course name: ");
                double credits = readDouble("Credits (0.5-10): ", 0.5, 10);
                char grade = readGrade();
                student.addCourse(Course(name, credits, grade));
                cout << "Course added.\n";
                break;
            }
            case 2:
                student.showCourses();
                break;
            case 3:
                if (!student.hasCourses()) {
                    cout << "Add some courses first.\n";
                } else {
                    cout << fixed << setprecision(2)
                         << "Total credits: " << student.totalCredits() << "\n"
                         << "Your SGPA: " << student.calculateSGPA() << "\n";
                }
                break;
            case 4:
                targetPlanner();
                break;
            case 0:
                cout << "Goodbye, and good luck with your CGPA!\n";
                break;
            default:
                cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    return 0;
}
