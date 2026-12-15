# ABSTRACTION

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Vehicle Engine Sounds

A vehicle management system contains a base class `Vehicle` with a method `startEngine()`.

You need to complete the `Car` and `Motorcycle` classes using  **inheritance**  and  **method overriding**.

### Task

Complete only the `Car` and `Motorcycle` classes.

- Make Car inherit from Vehicle.
- Override startEngine() in Car to print:

```
Car engine roars to life! Ready for the road.

```

- Make Motorcycle inherit from Vehicle.
- Override startEngine() in Motorcycle to print:

```
Motorcycle engine fires up! Time to ride.

```

The `Vehicle` class and the `main()` method are already provided and must not be modified.

The driver code creates the required object, stores it in a `Vehicle` reference, and calls `startEngine()`.

### Input Format

A single string representing the vehicle type:

- Car
- Motorcycle
- Any other value represents a general Vehicle.
### Output Format

Print the engine-starting message corresponding to the vehicle type.

For `Vehicle`:

```
Vehicle engine starting...

```

For `Car`:

```
Car engine roars to life! Ready for the road.

```

For `Motorcycle`:

```
Motorcycle engine fires up! Time to ride.

```

### Sample 1:
Input
Output

```
Car
```

```
Car engine roars to life! Ready for the road.

```

### Sample 2:
Input
Output

```
Motorcycle

```

```
Motorcycle engine fires up! Time to ride.
```

## Solution

**Language:** Java  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:19:47.556Z  

```java
import java.util.Scanner;

class Vehicle {
    public void startEngine() {
        System.out.println("Vehicle engine starting...");
    }
}

class Car extends Vehicle {
    @Override
    public void startEngine() {
        System.out.println("Car engine roars to life! Ready for the road.");
    }
}

class Motorcycle extends Vehicle {
    @Override
    public void startEngine() {
        System.out.println("Motorcycle engine fires up! Time to ride.");
    }
}


class Codechef
{
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        String type = sc.nextLine();

        Vehicle vehicle;

        if (type.equals("Car"))
        {
            vehicle = new Car();
        }
        else if (type.equals("Motorcycle"))
        {
            vehicle = new Motorcycle();
        }
        else
        {
            vehicle = new Vehicle();
        }

        vehicle.startEngine();
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ABSTRACTION)