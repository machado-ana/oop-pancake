/* Lesson 02: Classes */

#ifndef TIME_H
#define TIME_H

class Time {
  private:
    int second, minute, hour;

  public:
    Time();
    Time(int, int, int);
    void set_time(int, int, int);
    void print_info(void);
    ~Time() { };
};

#endif
