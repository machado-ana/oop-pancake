/* Lesson 02: Classes */

#include <iostream>
#include "circle.h"

using namespace std;

int main(void) {
  Circle c1;
  Circle c2(4.2, 2, 5);

  cout << "   === Ex. 2: Circle Class ===\n";

  cout << "\n > Default example\n";
  cout << "   ";
  c1.print_info();
  cout << "   ";
  c1.set_radius(5.5);
  c1.set_origin(1, 1);
  c1.print_info();
  cout << "   area=" << c1.area() << "\n";
  cout << "   perimeter=" << c1.perimeter() << "\n";

  cout << "\n > Custom example\n";
  cout << "   ";
  c2.print_info();
  cout << "   get_radius=" << c2.get_radius() << "\n";
  cout << "   area=" << c2.area() << "\n";
  cout << "   perimeter=" << c2.perimeter() << "\n";

  return 0;
}
