#ifndef __STUDENT2_H
#define __STUDENT2_H
#include <string>
#include <vector>
#include <istream>

struct Student {
    std::string _name;
    double _mt,_final;
    std::vector<double> _homeworks;
    void read(std::istream& is);
    void print(std::ostream& os);
};
#endif