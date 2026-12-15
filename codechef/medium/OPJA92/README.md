# OPJA92

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Student and Postgraduate

Create a Java program that models the hierarchy of students and postgraduates in an educational institution. Use multilevel inheritance to represent the following classes:

- Student Class: This is the base class that contains the following attributes: studentName (String): The name of the student. It also contains a method displayDetails that displays the student's name.
- Graduate Class: This class inherits from the Student class and adds the following attribute: graduationYear (int): The year the student is expected to graduate. It overrides the displayDetails method to include the graduation year.
- Postgraduate Class: This class inherits from the Graduate class and adds the following attributes: thesisTopic (String): The topic of the postgraduate student's thesis. It overrides the displayDetails method to include the thesis topic.
### Task

Complete the Graduate and Postgraduate Class to demonstrate the use of multilevel inheritance by creating instances of the `Student` and `Postgraduate` classes and displaying their details.

## Solution

**Language:** Java  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:43:56.469Z  

```java
// Base class
class Student {
    private String studentName;

    public Student(String studentName) {
        this.studentName = studentName;
    }

    public void displayDetails() {
        System.out.println(studentName);
    }
}

// Graduate class (inherits from Student)
class Graduate extends Student {
    private int graduationYear;

    public Graduate(String studentName, int graduationYear) {
        super(studentName);
        this.graduationYear = graduationYear;
    }

    @Override
    public void displayDetails() {
        super.displayDetails();
        System.out.println(graduationYear);
    }
}

// Postgraduate class (inherits from Graduate)
class Postgraduate extends Graduate {
    private String thesisTopic;

    public Postgraduate(String studentName, int graduationYear, String thesisTopic) {
        super(studentName, graduationYear);
        this.thesisTopic = thesisTopic;
    }

    @Override
    public void displayDetails() {
        super.displayDetails();
        System.out.println(thesisTopic);
    }
}

// Entry point required by CodeChef
public class Main {
    public static void main(String[] args) {
        Student student = new Student("Alice");
        student.displayDetails();

        System.out.println(); // Blank line required by the test case

        Postgraduate postgrad = new Postgraduate("Carol", 2025, "Quantum Mechanics");
        postgrad.displayDetails();
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/OPJA92)