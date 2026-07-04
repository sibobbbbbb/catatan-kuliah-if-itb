public class Kompleks {
    private static int n_kompleks = 0;
    private int real;
    private int imaginer;

    public Kompleks() {
        this.real = 0;
        this.imaginer = 0;
        n_kompleks++;
    }

    public Kompleks(int real, int imaginer) {
        this.real = real;
        this.imaginer = imaginer;
        n_kompleks++;
    }

    public int getReal() {
        return this.real;
    }

    public int getImaginer() {
        return this.imaginer;
    }

    public void setReal(int real) {
        this.real = real;
    }

    public void setImaginer(int imaginer) {
        this.imaginer = imaginer;
    }

    public static int countKompleksInstance() {
        return n_kompleks;
    }

    public Kompleks plus(Kompleks b) {
        int realPart = this.real + b.getReal();
        int imagPart = this.imaginer + b.getImaginer();
        return new Kompleks(realPart, imagPart);
    }
    
    public Kompleks minus(Kompleks b) {
        int realPart = this.real - b.getReal();
        int imagPart = this.imaginer - b.getImaginer();
        return new Kompleks(realPart, imagPart);
    }
    
    public Kompleks multiply(Kompleks b) {
        int realPart = this.real * b.getReal() - this.imaginer * b.getImaginer();
        int imagPart = this.real * b.getImaginer() + this.imaginer * b.getReal();
        return new Kompleks(realPart, imagPart);
    }
    
    public Kompleks multiply(int constant) {
        int realPart = this.real * constant;
        int imagPart = this.imaginer * constant;
        return new Kompleks(realPart, imagPart);
    }

    public void print() {
        if (real == 0 && imaginer == 0) {
            System.out.println("0");
        } else if (real == 0) {
            System.out.println(imaginer + "i");
        } else if (imaginer == 0) {
            System.out.println(real);
        } else {
            System.out.println(real + (imaginer < 0 ? "" : "+") + imaginer + "i");
        }
    }
}