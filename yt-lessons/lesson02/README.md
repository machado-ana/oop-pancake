# Lesson 02 – Classes in C++ (part 1)

Video lecture by Professor João Paulo Leite: [watch on YouTube](https://www.youtube.com/watch?v=v1db5zPCrpI) (in Portuguese)

**Topics:** [concepts](#concepts) · [anatomy of a class](#anatomy-of-a-class) · [constructors and destructors](#constructors-and-destructors) · [getters and setters](#getters-and-setters) · [files](#file-organization) · [UML](#uml) · [exercises](#exercises)

## Concepts

- **Class:** a type defined by the programmer that groups the data and behavior of a concept.
- **Object:** an instance of a class. Each object has its own attributes.
- **Attribute:** a variable that belongs to the class (data member).
- **Method:** a function that belongs to the class (member function).
- **Abstraction:** representing only what is essential to the problem.
- **Encapsulation:** protecting internal data and exposing only a public interface.

Example: to drive a car, you only need to know the steering wheel and the pedals (public interface), not how the engine works (private implementation).

## Anatomy of a class

```cpp
class Circle {
  private:                          // accessible only inside the class
    float radius;
    int x, y;

  public:                           // interface for whoever uses the class
    Circle();                       // default constructor
    Circle(float, int=0, int=0);    // constructor with parameters
    void set_radius(float);         // setter
    float get_radius(void);         // getter
    float area(void);
    ~Circle() { };                  // destructor
};                                  // the ; is required
```

- **`class` or `struct`:** members are private by default in a `class` and public in a `struct`.
- **Accessing members:** `object.method()` or `pointer->method()`.
- **Convention:** class names start with a capital letter.

## Constructors and destructors

|                  | Constructor                            | Destructor                                             |
| :--------------- | :------------------------------------- | :----------------------------------------------------- |
| **Name**         | `Circle()`                             | `~Circle()`                                            |
| **When it runs** | When the object is created             | When the object is destroyed                           |
| **Purpose**      | Initialize the attributes              | Release resources, such as memory allocated with `new` |
| **How many**     | One or more, with different parameters | Only one, with no parameters                           |

Parameters can have default values, which are set in the declaration (`.h`):

```cpp
Circle c1;              // radius 0, origin (0, 0)
Circle c2(4.2);         // radius 4.2, origin (0, 0)
Circle c3(4.2, 2, 5);   // radius 4.2, origin (2, 5)
```

## Getters and setters

- **Getter:** reads a private attribute.
- **Setter:** changes a private attribute and prevents invalid values.

```cpp
void Circle::set_radius(float rr) {
  if (rr > 0) {
    radius = rr;
  } else {
    radius = 0;
  }
}
```

Calling the setter inside the constructor avoids repeating the validation.

## File organization

| File         | Content                                               |
| :----------- | :---------------------------------------------------- |
| `circle.h`   | Class declaration: attributes and method prototypes   |
| `circle.cpp` | Method implementations, using the scope operator `::` |
| `main.cpp`   | Creates and uses the objects                          |

The header uses include guards so that it is not included more than once in the same `.cpp`:

```cpp
#ifndef CIRCLE_H
#define CIRCLE_H
// class declaration
#endif
```

Only the `.cpp` files are listed when compiling. The `.h` files are brought in by `#include "circle.h"`.

## UML

A class diagram has three parts: name, attributes and methods. The `-` sign marks a private member, and `+` a public one.

```bash
┌──────────────────────────────┐
│            Circle            │
├──────────────────────────────┤
│ - radius: float              │
│ - x: int                     │
│ - y: int                     │
├──────────────────────────────┤
│ + set_radius(rr: float)      │
│ + get_radius(): float        │
│ + area(): float              │
│ + perimeter(): float         │
└──────────────────────────────┘
```

## Exercises

| Exercise      | What it practices                                         | Code                                                                                        |
| :------------ | :-------------------------------------------------------- | :------------------------------------------------------------------------------------------ |
| 01 – `Time`   | Constructors and validation of hours, minutes and seconds | [time.h](./ex01/time.h) · [time.cpp](./ex01/time.cpp) · [main.cpp](./ex01/main.cpp)         |
| 02 – `Circle` | Default values, getters, setters and calculation methods  | [circle.h](./ex02/circle.h) · [circle.cpp](./ex02/circle.cpp) · [main.cpp](./ex02/main.cpp) |

To compile and run, from the repository root:

```bash
mkdir -p build
g++ -Wall -o build/time yt-lessons/lesson02/ex01/*.cpp && ./build/time
g++ -Wall -o build/circle yt-lessons/lesson02/ex02/*.cpp && ./build/circle
```
