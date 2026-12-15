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