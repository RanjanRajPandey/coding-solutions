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