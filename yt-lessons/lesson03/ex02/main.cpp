/* Lesson 03: Classes */

#include <iostream>
#include "person.h"

using namespace std;

int main(void) {
  Person p1("Ana");
  Person p2;

  cout << "   === Ex. 02: Person Class ===";

  cout << "\n\n > Examples";
  cout << "\n   p1: ";
  p1.print();

  p2.set_name("Luisa");
  p2.set_birthday(11, 2, 2008);
  cout << "\n   p2: ";
  p2.print();
  cout << "\n";

  return 0;
}
