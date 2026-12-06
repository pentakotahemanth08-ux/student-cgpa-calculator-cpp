#pragma once
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
#include "Course.h"

class Student {
private:
    std::string name;
    std::vector<Course> courses;

public:
    explicit Student(const std::string& name) : name(name) {}

    const std::string& getName() const { return name; }
    bool hasCourses() const { return !courses.empty(); }

    void addCourse(const Course& c) { courses.push_back(c); }

    void showCourses() const {
        if (courses.empty()) {
            std::cout << "No courses added yet.\n";
            return;
        }
        std::cout << std::left << std::setw(26) << "Course"
                  << std::setw(10) << "Credits"
                  << std::setw(8) << "Grade"
                  << "Points\n";
        std::cout << std::string(50, '-') << "\n";
        for (const auto& c : courses) {
            std::cout << std::left << std::setw(26) << c.getName()
                      << std::setw(10) << c.getCredits()
                      << std::setw(8) << c.getGrade()
                      << c.getGradePoint() << "\n";
        }
    }

    double totalCredits() const {
        double total = 0;
        for (const auto& c : courses) total += c.getCredits();
        return total;
    }

    // SGPA = sum(credits * grade point) / sum(credits)
    double calculateSGPA() const {
        double points = 0, credits = 0;
        for (const auto& c : courses) {
            points += c.getCredits() * c.getGradePoint();
            credits += c.getCredits();
        }
        return credits == 0 ? 0.0 : points / credits;
    }

    // SGPA needed in the upcoming credits to reach the target CGPA
    static double requiredSGPA(double currentCgpa, double doneCredits,
                               double targetCgpa, double upcomingCredits) {
        return (targetCgpa * (doneCredits + upcomingCredits) - currentCgpa * doneCredits)
               / upcomingCredits;
    }
};
