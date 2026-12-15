# JVPREPOOP03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Shape It Up

You’re designing a simple drawing toolkit, and your first task is to create a system that models different shapes using  **OOP principles**.

Create a class hierarchy where:

- Shape is the base abstract class that declares two methods: double getArea() double getPerimeter()
- Implement two child classes: Rectangle with fields length and width Circle with field radius

Each subclass should implement the area and perimeter methods accordingly.

### Input Format
- First line: Number of shapes N
- Next N lines: Each line defines a shape in this format: Rectangle length width Circle radius
### Output Format
- For each shape, print its area and perimeter on a new line (rounded to 2 decimal places).
### Sample 1:
Input
Output

```
2
Rectangle 4 5
Circle 3

```

```
Area: 20.00, Perimeter: 18.00
Area: 28.27, Perimeter: 18.85

```

### Sample 2:
Input
Output

```
1
Rectangle 7.5 2.5

```

```
Area: 18.75, Perimeter: 20.00

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:47:08.886Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

// Abstract base class
class Shape {
public:
    virtual double getArea() const = 0;
    virtual double getPerimeter() const = 0;
    virtual ~Shape() = default;
};

// Child class: Rectangle
class Rectangle : public Shape {
private:
    double length;
    double width;

public:
    Rectangle(double length, double width) : length(length), width(width) {}

    double getArea() const override {
        return length * width;
    }

    double getPerimeter() const override {
        return 2.0 * (length + width);
    }
};

// Child class: Circle
class Circle : public Shape {
private:
    double radius;

public:
    Circle(double radius) : radius(radius) {}

    double getArea() const override {
        return M_PI * radius * radius;
    }

    double getPerimeter() const override {
        return 2.0 * M_PI * radius;
    }
};

int main() {
    int n;
    if (!(cin >> n)) return 0;

    cout << fixed << setprecision(2);

    for (int i = 0; i < n; i++) {
        string type;
        cin >> type;

        Shape* shape = nullptr;

        if (type == "Rectangle") {
            double length, width;
            cin >> length >> width;
            shape = new Rectangle(length, width);
        } else if (type == "Circle") {
            double radius;
            cin >> radius;
            shape = new Circle(radius);
        }

        if (shape != nullptr) {
            cout << "Area: " << shape->getArea()
                 << ", Perimeter: " << shape->getPerimeter() << "\n";
            delete shape;
        }
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/JVPREPOOP03)