#ifndef __STUDENT_WITH_CONSTRUCTOR_H
#define __STUDENT_WITH_CONSTRUCTOR_H
#include <string>
#include <vector>
#include <istream>

struct Student {
    std::string _name;
    double _mt,_final;
    std::vector<double> _homeworks;
    Student() {_mt = _final = 0;} 
    Student(const std::string& s) { _name = s;_mt=_final=0;} //Custom constructor
    Student(const Student& s2)
    : _name(s2._name),
      _mt(s2._mt),_final(s2._final),
      _homeworks(s2._homeworks)
    {}
    Student(Student&& s2)
        : _name(std::move(s2._name)),
          _mt(s2._mt),_final(s2._final),
          _homeworks(std::move(s2._homeworks))
    {}
    void read(std::istream& is);
    void print(std::ostream& os);
};
#endif

/*
Student(){\
    mt=0
    final=0
}
*/