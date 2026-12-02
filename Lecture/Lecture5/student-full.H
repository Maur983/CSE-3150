#ifndef __STUDENT_FULL_H
#define __STUDENT_FULL_H
#include <string>
#include <vector>
#include <istream>

struct Student {
    Student();
    Student(const std::string& s);
    Student(const Student& s2);
    Student(Student&& s2);
    ~Student();
    Student& operator=(const Student& s);
    Student& operator=(Student&& s);
    void read(std::istream& is);
    void print(std::ostream& os);
    void setName(const std::string& n);
private:
    std::string _name;
    public : double _mt,_final;
    std::vector<double> _homeworks;
};
#endif
