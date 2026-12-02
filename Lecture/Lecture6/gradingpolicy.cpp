// The code is from Internet

#include <iostream>
#include <string>

// Base class representing a generic Student
class Student {
protected:
    std::string name;
    double score;

public:
    Student(const std::string& n, double s) : name(n), score(s) {}

    // Virtual function to calculate the grade, to be overridden by derived classes
    virtual char calculateGrade() const {
        if (score >= 90) return 'A';
        if (score >= 80) return 'B';
        if (score >= 70) return 'C';
        if (score >= 60) return 'D';
        return 'F';
    }

    void displayStudentInfo() const {
        std::cout << "Name: " << name << ", Score: " << score << ", Grade: " << calculateGrade() << std::endl;
    }

    virtual ~Student() = default; // Virtual destructor for proper cleanup
};

// Derived class for Undergraduate Students
class UndergraduateStudent : public Student {
public:
    UndergraduateStudent(const std::string& n, double s) : Student(n, s) {}

    // Overriding calculateGrade for Undergraduate Students (same as base in this example) Also not neccesary
    //char calculateGrade() const {
        // Undergraduate grading policy (e.g., standard A, B, C, D, F)
        //if (score >= 90) return 'A';
        //if (score >= 80) return 'B';
        //if (score >= 70) return 'C';
        //if (score >= 60) return 'D';
        //return 'F';
    //}
};

// Derived class for Graduate Students
class GraduateStudent : public Student {
public:
    GraduateStudent(const std::string& n, double s) : Student(n, s) {}

    // Overriding calculateGrade for Graduate Students with a stricter policy
    char calculateGrade() const {
        // Graduate grading policy (e.g., no 'D' grade, higher bar for 'A')
        if (score >= 93) return 'A'; // Higher threshold for A
        if (score >= 85) return 'B';
        if (score >= 75) return 'C';
        return 'F'; // Any score below 75 is an 'F'
    }
};

int main() {
    // Create instances of different student types
    UndergraduateStudent ug1("Alice", 88.5);
    GraduateStudent grad1("Bob", 91.0);
    UndergraduateStudent ug2("Charlie", 65.0);
    GraduateStudent grad2("Diana", 72.0);

    // Display student information and grades
    std::cout << "Undergraduate Student Information:" << std::endl;
    ug1.displayStudentInfo();
    ug2.displayStudentInfo();

    std::cout << "\nGraduate Student Information:" << std::endl;
    grad1.displayStudentInfo();
    grad2.displayStudentInfo();

    // Demonstrate polymorphism with a base class pointer
    std::cout << "\nPolymorphic display:" << std::endl;
    Student* studentPtr1 = &ug1;
    Student* studentPtr2 = &grad1;
    Student* studentPtr3 = &ug2;
    Student* studentPtr4 = &grad2;

    studentPtr1->displayStudentInfo();
    studentPtr2->displayStudentInfo();
    studentPtr3->displayStudentInfo();
    studentPtr4->displayStudentInfo();

    return 0;
}
