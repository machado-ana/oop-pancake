/* Lesson 03: Classes */

#ifndef PERSON_H
#define PERSON_H

#include <string>
#include "../ex01/date.h"

class Person {
  private:
    std::string name;
    Date birthday;

  public:
    Person(const std::string& n = "") : name(n), birthday() { }
    ~Person() { }
    std::string get_name() const { return name; }
    const Date& get_birthday() const { return birthday; }
    void print() const;

    Person& set_name(const std::string&);
    Person& set_birthday(int=1, int=1, int=1972);
};

#endif
