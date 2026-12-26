/* Lesson 03: Classes */

#ifndef DATE_H
#define DATE_H

class Date {
  private:
    int day, month, year;
    mutable int count;
    static int how_many;

  public:
    Date(int=1, int=1, int=1972);
    ~Date();
    int get_day() const { return day; }
    int get_month() const { return month; }
    int get_year() const { return year; }
    int get_count() const { return count; }
    static int get_instances() { return how_many; }
    void print() const;

    Date& set_day(int);
    Date& set_month(int);
    Date& set_year(int);
};

#endif
