#ifndef __COMPLEX_2_H
#define __COMPLEX_2_H
#include <iostream>

class Complex {
    double _real;
    double _imag;
    Complex add(const Complex& c2) const;
    Complex mul(const Complex& c2) const;
    void print(std::ostream& os) const;
public:
    Complex() { _real = _imag = 0;}
    Complex(double r) { _real = r;_imag = 0;}
    Complex(double r,double i) { _real = r;_imag = i;}
    Complex conjugate();
    friend Complex operator+(const Complex& a,const Complex& b)
    { return a.add(b);}
    friend Complex operator*(const Complex& a,const Complex& b)
    { return a.mul(b);}
    friend std::ostream& operator<<(std::ostream& os,const Complex& c) {
        c.print(os);
        return os;
    }
};
#endif