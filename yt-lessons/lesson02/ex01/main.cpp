/* Lesson 02: Classes */

#include <iostream>
#include "time.h"

using namespace std;

int main(void) {
  Time example;
  Time custom(12, 0, 0);

  cout << "   === Ex. 1: Time Class ===\n";

  cout << "\n > Default example\n";
  cout << "   ";
  example.print_info();
  cout << "   ";
  example.set_time(13, 30, 99);
  example.print_info();

  cout << "\n > Custom example\n   ";
  custom.print_info();

  return 0;
}
