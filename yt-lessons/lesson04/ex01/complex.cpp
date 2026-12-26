/* Lesson 04: Operator overloading */

#include <cstdio>
#include "complex.h"

Complex::Complex(float rr, float ii) {
  this->re = rr;
  this->im = ii;
}

void Complex::print() const {
  printf(
    "%.0f + (%.0f)i",
    this->re, this->im
  );
}

Complex Complex::add(const Complex& other) const {
  float x = this->re + other.re;
  float y = this->im + other.im;
  return Complex {x, y};
}

Complex Complex::sub(const Complex& other) const {
  float x = this->re - other.re;
  float y = this->im - other.im;
  return Complex {x, y};
}

// pre-inc
Complex& Complex::operator++() {
  this->re++;
  this->im++;
  return (*this);
}

// post-inc
Complex Complex::operator++(int) {
  Complex temp = *this;
  this->re++;
  this->im++;
  return temp;
}
