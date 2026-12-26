/* Lesson 03: Classes */

#include <iostream>
#include "date.h"

using namespace std;

int main(void) {
  const Date birthday(11, 2, 2008);
  Date custom;

  cout << "  === Ex. 01: Date Class ===";

  cout << "\n\n > Birthday (const)";
  cout << "\n   date: ";
  birthday.print();

  cout << "\n\n > Custom date";
  cout << "\n   default:  ";
  custom.print();
  custom.set_day(12).set_month(6);

  cout << "\n   modified: ";
  custom.print();

  cout << "\n\n > Instances: "
      << Date::get_instances()
      << "\n";

  return 0;
}
