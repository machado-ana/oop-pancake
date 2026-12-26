/* Lesson 02: Classes */

#include "time.h"
#include <cstdio>

Time::Time(void) {
  second = 0;
  minute = 0;
  hour = 0;
};

Time::Time(int hh, int mm, int ss) {
  set_time(hh, mm, ss);
}

void Time::set_time(int hh, int mm, int ss) {
  if (hh>=0 && hh<=23) {
    hour = hh;
  } else {
    hour = 0;
  }

  if (mm>=0 && mm<=59) {
    minute = mm;
  } else {
    minute = 0;
  }

  if (ss>=0 && ss<=59) {
    second = ss;
  } else {
    second = 0;
  }
}

void Time::print_info(void) {
  printf(
    "time={%02d:%02d:%02d}\n",
    hour, minute, second
  );
}
