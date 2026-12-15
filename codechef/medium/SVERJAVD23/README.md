# SVERJAVD23

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Create and Run a Thread

Write a Java program to create a thread by extending the Thread class.

- Create a class named MyThread.
- Override the run() method.
- Print Thread is running inside the run() method.
- Create an object of MyThread and start the thread using the start() method.
### Input Format

No input is required.

### Output Format

The output should be in the following format:

- Thread is running
### Constraints
- The output message is fixed.
### Sample 1:
Input
Output

```
 
```

```
Thread is running
```

## Solution

**Language:** Java  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:08:10.823Z  

```java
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

[View on CodeChef](https://www.codechef.com/problems/SVERJAVD23)