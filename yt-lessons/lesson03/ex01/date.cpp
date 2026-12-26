/* Lesson 03: Classes */

#include <cstdio>
#include "date.h"

int Date::how_many = 0;

Date::Date(int dd, int mm, int yy) {
  how_many++;
  count = 0;
  set_day(dd);
  set_month(mm);
  set_year(yy);
}

Date::~Date() { how_many--; }

Date& Date::set_day(int value) {
  if (value>=1 && value<=31) {
    this->day = value;
  } else {
    this->day = 1;
  }
  return (*this);
}

Date& Date::set_month(int value) {
  if (value>=1 && value<=12) {
    month = value;
  } else {
    month = 1;
  }
  return (*this);
}

Date& Date::set_year(int value) {
  if (value >= 0) {
    year = value;
  } else {
    year = 0;
  }
  return (*this);
}

void Date::print() const {
  count++;
  std::printf(
    "{day=%02d, month=%02d, year=%04d, count=%d}",
    this->day, this->month, this->year, this->count
  );
}
