/* Lesson 04: Operator overloading */

#ifndef COMPLEX_H
#define COMPLEX_H

class Complex {
  private:
    float re;
    float im;

  public:
    Complex(float=0.0, float=0.0);
    ~Complex() { }
    void print() const;
    float get_re() const { return re; }
    float get_im() const { return im; }

    Complex add(const Complex&) const;
    Complex sub(const Complex&) const;

    // operator overloading
    Complex operator+(const Complex& b) const { return add(b); }
    Complex operator-(const Complex& b) const { return sub(b); }
    Complex& operator++();    // pre-inc
    Complex operator++(int);  // post-inc
};

#endif
