#include <memory>
#include <iostream>
#include "complex.h"

void Complex::print(std::ostream& os) {
  if (_imag) {
    if (_imag > 0)
      os << '(' << _real << " + " << _imag << "i" << ')';
    else
      os << '(' << _real << ' ' << _imag << "i" << ')';
  } else
    os << _real;
}

Complex Complex::add(const Complex& c2) const {
  return Complex(_real+c2._real,_imag + c2._imag);
}

Complex Complex::mul(const Complex& c2) const {
  const double pr = _real * c2._real;
  const double pi = - _imag * c2._imag;
  return Complex(pr + pi,_real * c2._imag + _imag * c2._real);
}

Complex Complex::conjugate() { return Complex(_real,-_imag);}

