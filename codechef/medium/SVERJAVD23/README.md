# SVERJAVD23

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### User-Defined Exception

Write a Java program to demonstrate a user-defined exception for checking whether a number is positive or negative.

Read an integer from the user.
If the number is negative, throw a user-defined exception and print `Negative number: <N>`.
Otherwise, print `Positive number: <N>`.

### Input Format
- A single line containing an integer N.
### Output Format

The output should be in the following format:

- Positive number: <N>
- Negative number: <N>
### Constraints
- -10000 <= N <= 10000
### Sample 1:
Input
Output

```
25
```

```
Positive number: 25
```

### Explanation:

N = 25 is non-negative, so no exception is thrown. The program prints "Positive number: 25".

### Sample 2:
Input
Output

```
-7
```

```
Negative number: -7
```

### Explanation:

N = -7 is negative, so the user-defined exception is thrown. The catch block prints "Negative number: -7".

## Solution

**Language:** Java  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:07:33.706Z  

```java
import java.util.*;
import java.lang.*;
import java.io.*;

class NegativeNumberException extends Exception {
    NegativeNumberException(String msg) {
        super(msg);
    }
}

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        try {
            if (n < 0) {
                throw new NegativeNumberException("Negative number");
            }
            System.out.println("Positive number: " + n);
        } catch (NegativeNumberException e) {
            System.out.println("Negative number: " + n);
        }
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/SVERJAVD23)