/* Lesson 03: Classes */

#include <cstdio>
#include <iostream>
#include "person.h"

void Person::print() const {
  std::cout << "{name=" << name;
  printf(
    ", birthday={%02d, %02d, %04d}}",
    birthday.get_day(),
    birthday.get_month(),
    birthday.get_year()
  );
}

Person& Person::set_name(const std::string& n) {
  name = n;
  return (*this);
}

Person& Person::set_birthday(int dd, int mm, int yy) {
  birthday.set_day(dd).set_month(mm).set_year(yy);
  return (*this);
}

