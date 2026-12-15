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