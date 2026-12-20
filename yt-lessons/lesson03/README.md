# Lesson 03 – Classes in C++ (part 2)

Video lecture by Professor João Paulo Leite: [watch on YouTube](https://www.youtube.com/watch?v=xL8NtXDJfZs) (in Portuguese)

**Topics:** [concepts](#concepts) · [inline functions and initializer lists](#inline-functions-and-initializer-lists) · [const and mutable](#const-and-mutable) · [static members](#static-members) · [the this pointer](#the-this-pointer) · [composition](#composition) · [exercises](#exercises)

## Concepts

- **Inline function:** a short method defined directly in the class declaration (`.h`).
- **Initializer list:** initializes the attributes before the constructor body runs.
- **`const`:** marks objects that cannot change and methods that do not modify the object.
- **`mutable`:** allows an attribute to change even inside a `const` method.
- **`static`:** marks members that belong to the class, not to a specific object.
- **`this`:** a pointer to the object that called the method.
- **Composition:** a class that has objects of other classes as attributes ("has a"), whose lifetime depends on the whole.

## Inline functions and initializer lists

Short methods, such as getters, can be defined in the `.h`. Longer ones, such as setters with validation, stay in the `.cpp`.

```cpp
int get_day() const { return day; }   // inline getter, in date.h
```

An initializer list comes after the constructor parameters:

```cpp
Date::Date(int dd, int mm, int yy) : day(dd), month(mm), year(yy) { }
```

It suits simple initialization and is also used with [composition](#composition) and inheritance. The `Date` exercise calls the setters in the constructor body instead, to reuse their validation.

## const and mutable

```cpp
class Date {
  private:
    int day, month, year;
    mutable int count;      // can change inside const methods

  public:
    void print() const;     // promises not to modify the object
    Date& set_day(int);     // modifies the object
};
```

```cpp
const Date birthday(11, 2, 2008);
birthday.print();           // ok: print() is const
birthday.set_day(12);       // error: set_day() is not const
```

- A `const` object can only call `const` methods (besides its constructor and destructor).
- The word `const` must appear in both the declaration (`.h`) and the implementation (`.cpp`).
- In the exercise, `count` is `mutable` so that `print()` can count how many times it was called.

## Static members

|                | Static attribute                                     | Static method                                               |
| :------------- | :--------------------------------------------------- | :---------------------------------------------------------- |
| **What it is** | A single variable shared by all objects of the class | A function that can be called without an object             |
| **Example**    | `static int how_many;`                               | `static int get_instances();`                               |
| **Watch out**  | Must be defined in the `.cpp`                        | Has no `this`, so it cannot directly use non-static members |

In the exercise, `how_many` counts the active `Date` objects: the constructor increments it and the destructor decrements it.

```cpp
int Date::how_many = 0;         // definition, in date.cpp

cout << Date::get_instances();  // call through the class, in main.cpp
```

## The this pointer

- `this->day` accesses a member of the current object.
- `*this` is the current object itself.

When a setter returns `*this` by reference, calls can be chained:

```cpp
Date& Date::set_day(int value) {
  if (value>=1 && value<=31) {
    this->day = value;
  } else {
    this->day = 1;
  }
  return (*this);
}
```

```cpp
custom.set_day(12).set_month(6);
```

`this` is also useful in linked structures, when a node needs to store its own address in its neighbors (`prev` and `next`).

## Composition

Classes can be related in three ways:

- **Association:** one class uses or knows another, but neither owns the other. It is usually done with a pointer or reference.
- **Aggregation:** the whole has parts that can exist without it, such as the users of a group.
- **Composition:** the part belongs to a single object and is destroyed along with it.

In the exercise, a `Person` has a `Date` as an attribute. The birthday is created and destroyed along with the person, so this is composition:

```cpp
class Person {
  private:
    std::string name;
    Date birthday;
    // ...
};
```

To initialize the attribute with specific values, call its constructor in the initializer list:

```cpp
Person::Person(const std::string& n) : name(n), birthday(1, 1, 1972) { }
```

In UML, association is a plain line, aggregation is a line with an empty diamond (`◇`) and composition is a line with a filled diamond (`◆`). The diamond goes on the side of the whole.

```
┌──────────────┐ 1      1 ┌──────────────┐
│    Person    │◆─────────│     Date     │
└──────────────┘          └──────────────┘
```

## Exercises

| Exercise      | What it practices                                                          | Code                                                                                        |
| :------------ | :------------------------------------------------------------------------- | :------------------------------------------------------------------------------------------ |
| 01 – `Date`   | Inline getters, `const`, `mutable`, `static` and chained calls with `this` | [date.h](./ex01/date.h) · [date.cpp](./ex01/date.cpp) · [main.cpp](./ex01/main.cpp)         |
| 02 – `Person` | Composition with `Date`, `const` methods and returning a `const` reference | [person.h](./ex02/person.h) · [person.cpp](./ex02/person.cpp) · [main.cpp](./ex02/main.cpp) |

To compile and run, from the repository root:

```bash
mkdir -p build
g++ -Wall -o build/date yt-lessons/lesson03/ex01/*.cpp && ./build/date
g++ -Wall -o build/person yt-lessons/lesson03/ex02/*.cpp yt-lessons/lesson03/ex01/date.cpp && ./build/person
```

`Person` uses the `Date` class from ex01, so `date.cpp` must be compiled together with ex02.
