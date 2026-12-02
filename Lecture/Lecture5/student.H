#ifndef __STUDENT_H
#define __STUDENT_H
#include <string>
#include <vector>

using namespace std;

struct Student {
    string _name;
    double _mt,_final;
    vector<double> _homeworks;
};

class Student2 {
    public:
        string _name;
        double _mt, _final;
    private:
    vector<double> _homework;
};

#endif