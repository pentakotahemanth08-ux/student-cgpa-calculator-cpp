<div align="center">

![header](https://capsule-render.vercel.app/api?type=waving&color=0:11998e,100:38ef7d&height=200&section=header&text=Student%20CGPA%20Calculator&fontSize=40&fontColor=ffffff&animation=fadeIn&desc=Calculate%20SGPA%20and%20plan%20your%20way%20to%20your%20target%20CGPA&descSize=16&descAlignY=72)

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![OOP](https://img.shields.io/badge/Paradigm-OOP-orange?style=for-the-badge)
![Git](https://img.shields.io/badge/Git-F05032?style=for-the-badge&logo=git&logoColor=white)
![GitHub](https://img.shields.io/badge/GitHub-181717?style=for-the-badge&logo=github&logoColor=white)
![Status](https://img.shields.io/badge/Status-Completed-brightgreen?style=for-the-badge)

**Know your SGPA. Plan your CGPA. Right from the terminal.**

</div>

---

## 📖 About
A console application for students on a 10-point grading scale. Enter your courses, credits and grades to get your SGPA, then use the **Target Planner** to find the SGPA you need next semester to reach your CGPA goal.

## ✨ Features

| | Feature | What it does |
|---|---|---|
| ➕ | **Add courses** | Name, credits and letter grade for each course |
| 📋 | **Course table** | Neatly formatted list with grade points |
| 🧮 | **SGPA calculator** | Credit-weighted semester GPA |
| 🎯 | **Target planner** | Tells you the SGPA needed to reach your target CGPA |
| 🛡️ | **Input validation** | Invalid grades, credits and numbers are rejected |

## 📐 Formulas

**SGPA** = Σ (credits × grade point) ÷ Σ credits

**Required SGPA** = (target × (done + upcoming) − current CGPA × done) ÷ upcoming

**Grade points:** S = 10 · A = 9 · B = 8 · C = 7 · D = 6 · E = 5 · F = 0

## 🎬 Demo

```text
===== Student CGPA Calculator =====
Enter your name: Hemanth
Welcome, Hemanth!

Enter choice: 2
Course                    Credits   Grade   Points
--------------------------------------------------
OOP C++                   4         S       10
Discrete Math             4         A       9
Electrical Circuits       3         A       9

Enter choice: 3
Total credits: 11.00
Your SGPA: 9.36

Enter choice: 4
--- Target Planner ---
Your current CGPA (0-10): 9.4
Credits completed so far: 20
Target CGPA (0-10): 9.5
Credits you will take next: 24
You need an SGPA of at least 9.58 next semester to reach a CGPA of 9.50.
```

## 🧠 Design

```mermaid
classDiagram
    class Course {
        -string name
        -double credits
        -char grade
        +gradePoint(grade)$ int
        +getGradePoint() int
    }
    class Student {
        -string name
        -vector~Course~ courses
        +addCourse(course)
        +showCourses()
        +calculateSGPA() double
        +requiredSGPA(...)$ double
    }
    Student "1" o-- "*" Course : has
```

**OOP concepts used:** encapsulation, constructors with initializer lists, static methods, const-correctness, `std::vector`, input validation loops.

## 🚀 Getting Started

```bash
git clone https://github.com/YOUR-USERNAME/student-cgpa-calculator-cpp.git
cd student-cgpa-calculator-cpp
g++ -std=c++17 main.cpp -o cgpa
./cgpa        # on Windows: cgpa.exe
```

## 📁 Project Structure

```text
student-cgpa-calculator-cpp/
├── Course.h     # Course class and grade-point scale
├── Student.h    # Student class: SGPA and target planner
├── main.cpp     # Menu and validated input
└── README.md
```

## 🗺️ Roadmap
- [x] SGPA calculator
- [x] Target CGPA planner
- [x] Input validation
- [ ] Save semesters to a file
- [ ] Multi-semester CGPA history
- [ ] Custom grading scales

## 🎓 What I Learned
- Turning a real-life problem into classes and methods
- Validating every user input before using it
- Applying a weighted-average formula in code
- Writing static helper methods

## 🛠️ Built With

![skills](https://skillicons.dev/icons?i=cpp,git,github,vscode)

## 👤 Author

**Hemanth** · B.Tech, VIT Bhopal

[![GitHub](https://img.shields.io/badge/GitHub-YOUR--USERNAME-181717?style=flat-square&logo=github)](https://github.com/YOUR-USERNAME)
[![Email](https://img.shields.io/badge/Email-pentakotahemanth08@gmail.com-D14836?style=flat-square&logo=gmail&logoColor=white)](mailto:pentakotahemanth08@gmail.com)

<div align="center">

⭐ If this helped you, give it a star!

![footer](https://capsule-render.vercel.app/api?type=waving&color=0:38ef7d,100:11998e&height=100&section=footer)

</div>
