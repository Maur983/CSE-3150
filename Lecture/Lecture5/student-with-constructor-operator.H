#ifndef __STUDENT_WITH_CONSTRUCTOR_OPERATOR_H
#define __STUDENT_WITH_CONSTRUCTOR_OPERATOR_H
#include <string>
#include <vector>
#include <istream>

struct Student {
    std::string _name;
    double _mt,_final;
    std::vector<double> _homeworks;
    
    Student() {_mt = _final = 0;}
    Student(const std::string& s) { _name = s;_mt=_final=0;}

    Student& operator=(const Student& s) { //Copy operator
    if (this == &s) return *this;
    _name = s._name;
    _mt = s._mt;
    _final = s._final;
    _homeworks = s._homeworks;
    return *this;
    }

    Student& operator=(Student&& s) { //Move operator.
        _name = std::move(s._name);
        _mt = s._mt;
        _final= s._final;
        _homeworks = std::move(s._homeworks);
        return *this;
    }

    void read(std::istream& is);
    void print(std::ostream& os);
};
#endif