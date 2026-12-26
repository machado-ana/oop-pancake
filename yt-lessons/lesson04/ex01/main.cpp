/* Lesson 04: Operator overloading */

#include <iostream>
#include "complex.h"

using namespace std;

int main(void) {
  const Complex a {10, 20};
  const Complex b {5, 15};
  Complex c;
  Complex d;

  cout << "   === Ex. 01: Complex Class ===";
  cout << "\n\n > Numbers";
  cout << "\n   a = "; a.print();
  cout << "\n   b = "; b.print();

  cout << "\n\n > Operations";
  c = a + b;
  cout << "\n   a + b = "; c.print();
  c = a - b;
  cout << "\n   a - b = "; c.print();
 
  cout << "\n\n > Pre-increment (d=++c)";
  d = ++c;
  cout << "\n   d = "; d.print();
  cout << "\n   c = "; c.print();

  cout << "\n\n > Post-increment (d=c++)";
  d = c++;
  cout << "\n   d = "; d.print();
  cout << "\n   c = "; c.print();
  cout << "\n";

  return 0;
}

