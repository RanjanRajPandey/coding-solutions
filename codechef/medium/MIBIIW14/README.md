# MIBIIW14

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Music Instrument Sounds
- Imagine a music system where different instruments either produce sound or need to be tuned. Some instruments, like guitars, can produce sound when played, while others, like violins, require tuning before playing.
- You are asked to implement a system that uses an abstract class and an interface to model these behaviors. This exercise helps demonstrate the core differences between abstract classes (which can have constructors and abstract methods) and interfaces (which define capabilities to be implemented by other classes).

 **Task** 

- Define an abstract class Instrument: It should have a field name. Use a constructor to initialize the name of the instrument. Declare an abstract method playSound().
- Define an interface Tunable: It should declare a method tune().
- In the main() method: Call playSound() on the guitar and tune() on the violin.

 **Expected Output:** 

```
Strum
Tuning the violin by adjusting its strings

```

## Solution

**Language:** Java  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:13:47.461Z  

```java
abstract class Instrument {
    protected String name;

    public Instrument(String name) {
        this.name = name;
    }

    public abstract void playSound();
}

interface Tunable {
    void tune();
}

class Guitar extends Instrument {
    public Guitar(String name) {
        super(name);
    }

    @Override
    public void playSound() {
        System.out.println("Strum");
    }
}

class Violin extends Instrument implements Tunable {
    public Violin(String name) {
        super(name);
    }

    @Override
    public void playSound() {
        System.out.println("Play violin");
    }

    @Override
    public void tune() {
        System.out.println("Tuning the violin by adjusting its strings");
    }
}

public class Main {
    public static void main(String[] args) {
        Guitar guitar = new Guitar("Acoustic Guitar");
        Violin violin = new Violin("Classical Violin");

        guitar.playSound();
        violin.tune();
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/MIBIIW14)