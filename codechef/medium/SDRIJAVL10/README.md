# SDRIJAVL10

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Type-Safe Data Handling using Generics

Develop a Java application that demonstrates type-safe data handling using generics.

Implement a generic class `Repository<T>` that stores objects of any type and provides methods to add an item, retrieve an item by index and return the number of items stored; use it with two different type arguments, such as `Repository<String>` and `Repository<Integer>`.

Implement a generic method `findMaximum()` with a bounded type parameter `<T extends Comparable<T>>` that returns the largest element of an array.

Finally, create a raw `Repository`, insert objects of two different types into it, record the compiler warning produced and demonstrate the `ClassCastException` that results at run time.

## Sample Execution

```
Enter number of names: 2
Enter name: Alice
Enter name: Bob
Names: [Alice, Bob]
Number of names: 2
Enter index to retrieve a name: 1
Name: Bob

Enter number of integers: 3
Enter integer: 10
Enter integer: 45
Enter integer: 20
Integers: [10, 45, 20]
Number of integers: 3
Maximum value: 45

--- Raw Repository ---
Enter a string: Hello
Enter an integer: 100
Raw repository size: 2
ClassCastException: Integer cannot be converted to String.

--- TYPE-SAFETY CHECK ---
Stored value: Java
A String repository accepts String values only.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:09:47.941Z  

```cpp
import java.util.*;
import java.lang.*;
import java.io.*;

class MyThread extends Thread {
    @Override
    public void run() {
        System.out.println("Thread is running");
    }
}

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {
        MyThread t = new MyThread();
        t.start();
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SDRIJAVL10)