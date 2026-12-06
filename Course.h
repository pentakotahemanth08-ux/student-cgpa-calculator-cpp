#pragma once
#include <cctype>
#include <string>

class Course {
private:
    std::string name;
    double credits;
    char grade;

public:
    Course(const std::string& name, double credits, char grade)
        : name(name),
          credits(credits),
          grade(static_cast<char>(std::toupper(static_cast<unsigned char>(grade)))) {}

    // 10-point scale: S=10, A=9, B=8, C=7, D=6, E=5, F=0. Returns -1 if invalid.
    static int gradePoint(char g) {
        switch (std::toupper(static_cast<unsigned char>(g))) {
            case 'S': return 10;
            case 'A': return 9;
            case 'B': return 8;
            case 'C': return 7;
            case 'D': return 6;
            case 'E': return 5;
            case 'F': return 0;
            default:  return -1;
        }
    }

    const std::string& getName() const { return name; }
    double getCredits() const { return credits; }
    char getGrade() const { return grade; }
    int getGradePoint() const { return gradePoint(grade); }
};
//Add Course class with grade points
