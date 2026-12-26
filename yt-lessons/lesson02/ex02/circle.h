/* Lesson 02: Classes */

#ifndef CIRCLE_H
#define CIRCLE_H

class Circle {
  private:
    float radius;
    int x, y;

  public:
    Circle();
    Circle(float, int=0, int=0);
    void set_radius(float);
    void set_origin(int, int);
    float get_radius(void);
    float area(void);
    float perimeter(void);
    void print_info(void);
    ~Circle() { };
};

#endif
