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