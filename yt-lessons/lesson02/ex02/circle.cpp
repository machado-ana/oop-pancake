/* Lesson 02: Classes */

#include "circle.h"
#include <cstdio>

Circle::Circle(void) {
  radius = 0;
  x = 0;
  y = 0;
}

Circle::Circle(float rr, int xx, int yy) {
  set_radius(rr);
  set_origin(xx, yy);
}

void Circle::set_radius(float rr) {
  if (rr > 0) {
    radius = rr;
  } else {
    radius = 0;
  }
}

void Circle::set_origin(int xx, int yy) {
  x = xx;
  y = yy;
}

float Circle::get_radius(void) {
  return radius;
}

float Circle::area(void) {
  return (radius*radius*3.141592);
}

float Circle::perimeter(void) {
  return (2*3.141592*radius);
}

void Circle::print_info(void) {
  printf(
    "{radius=%.2f, x=%d, y=%d}\n",
    radius, x, y
  );
}

