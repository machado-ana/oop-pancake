# Lesson 04 – Operator overloading in C++ (part 1)

Video lecture by Professor João Paulo Leite: [watch on YouTube](https://www.youtube.com/watch?v=SYwGA-w17JA) (in Portuguese)

**Topics:** [concepts](#concepts) · [how it works](#how-it-works) · [rules and restrictions](#rules-and-restrictions) · [binary operators](#binary-operators) · [unary operators](#unary-operators) · [prefix and postfix increment](#prefix-and-postfix-increment) · [exercises](#exercises)

## Concepts

- **Operator overloading:** teaching the compiler how a native operator (`+`, `-`, `!`, `++`) works with objects of a class.
- **`operator`:** the reserved word that, followed by the symbol, names the function (`operator+`).
- **Unary operator:** acts on one operand, such as `!a` or `++a`.
- **Binary operator:** acts on two operands, such as `a + b`.

The goal is to make classes as natural to use as the native types. It is not limited to numbers: `std::string` uses `+` to concatenate.

Keep the usual meaning of each operator: `+` should add or join, never subtract. If the behavior has no clear relation to an operator, prefer a method with a descriptive name.

## How it works

An overloaded operator is a function with a different notation. These two lines are equivalent:

```cpp
c = a + b;
c = a.operator+(b);
```

- The operand on the **left** is the object that calls the method (`this`).
- The operand on the **right** is passed as a parameter.

## Rules and restrictions

| Rule                             | Meaning                                                                    |
| :------------------------------- | :------------------------------------------------------------------------- |
| **Precedence is fixed**          | `*` is still evaluated before `+`. Use parentheses to change the order     |
| **Associativity is fixed**       | The direction of evaluation (left to right or right to left) stays the same |
| **Number of operands is fixed**  | A unary operator stays unary, and a binary one stays binary                |
| **Native types do not change**   | It is not possible to redefine `+` between two `int` values                |
| **Each operator is independent** | Overloading `+` does not create `+=`, and `==` does not create `!=`        |

Most operators can be overloaded, including arithmetic, relational and bitwise ones, `new` and `delete`. These cannot:

- `.` (member access)
- `.*` (member access through a pointer to member)
- `::` (scope resolution)
- `?:` (ternary operator)

## Binary operators

As a method, a binary operator receives one parameter: the operand on the right. In the exercise, the operators reuse the `add()` and `sub()` methods:

```cpp
Complex operator+(const Complex& b) const { return add(b); }
Complex operator-(const Complex& b) const { return sub(b); }
```

- **`const Complex&`:** passing by reference avoids a copy, and `const` protects the operand on the right.
- **`const` at the end:** protects the operand on the left, so the operator also works with `const` objects.
- **Return by value:** the result is a new object, and the operands do not change.

## Unary operators

As a method, a unary operator receives no parameters, because it acts on the object itself. The example from the lecture is `!`, which checks whether the number is zero (not implemented in the exercise):

```cpp
bool operator!() const { return re == 0 && im == 0; }
```

## Prefix and postfix increment

|                 | Prefix (`++c`)          | Postfix (`c++`)            |
| :-------------- | :---------------------- | :------------------------- |
| **Declaration** | `Complex& operator++()` | `Complex operator++(int)`  |
| **Returns**     | The object itself       | A copy of the old value    |
| **Return type** | By reference (`*this`)  | By value (`temp`)          |
| **Example**     | `d = ++c;` → `d` is new | `d = c++;` → `d` is old    |

The `int` parameter is not used: it only lets the compiler tell the two versions apart. The same applies to `--`.

```cpp
Complex& Complex::operator++() {    // prefix
  this->re++;
  this->im++;
  return (*this);
}

Complex Complex::operator++(int) {  // postfix
  Complex temp = *this;             // saves the old value
  this->re++;
  this->im++;
  return temp;
}
```

In the exercise, incrementing adds 1 to both the real and the imaginary parts.

`friend` functions, the stream operators (`<<`, `>>`) and type conversion are covered in part 2 (lesson 05).

## Exercises

| Exercise       | What it practices                                                   | Code                                                                                            |
| :------------- | :------------------------------------------------------------------ | :---------------------------------------------------------------------------------------------- |
| 01 – `Complex` | Overloading `+`, `-` and `++` (prefix and postfix), `const` methods | [complex.h](./ex01/complex.h) · [complex.cpp](./ex01/complex.cpp) · [main.cpp](./ex01/main.cpp) |

To compile and run, from the repository root:

```bash
mkdir -p build
g++ -Wall -o build/complex yt-lessons/lesson04/ex01/*.cpp && ./build/complex
```
