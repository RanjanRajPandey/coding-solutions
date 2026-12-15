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