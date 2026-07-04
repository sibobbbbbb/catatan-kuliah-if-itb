import java.sql.Time;
import java.util.ArrayList;
import java.util.List;

class WorkerThread extends Thread {
    private final List<Integer> numbers;
    private final int startIndex;
    private final int endIndex;
    private final MeanSquareCalculator calculator;

    public WorkerThread(List<Integer> numbers, int startIndex, int endIndex, MeanSquareCalculator calculator) {
        this.numbers = numbers;
        this.startIndex = startIndex;
        this.endIndex = endIndex;
        this.calculator = calculator;
    }

    @Override
    public void run() {
        for (int i = startIndex; i < endIndex; i++) {
            int squared = numbers.get(i) * numbers.get(i);
            calculator.addSquare(squared);
        }
        calculator.threadCompleted();
    }
}

class MeanSquareCalculator {
    private final List<Integer> numbers;
    private final int numThreads;
    private int totalSquareSum = 0;
    private int completedThreads = 0;

    public MeanSquareCalculator(List<Integer> numbers, int numThreads) {
        this.numbers = numbers;
        this.numThreads = numThreads;
    }

    public synchronized void addSquare(int square) {
        totalSquareSum += square;
    }

    public synchronized void threadCompleted() {
        completedThreads++;
        if (completedThreads == numThreads) {
            notifyAll();
        }
    }

    public synchronized double calculateMeanSquare() throws InterruptedException {
        int chunkSize = (numbers.size() + numThreads - 1) / numThreads;
        for (int i = 0; i < numThreads; i++) {
            int startIndex = i * chunkSize;
            int endIndex = Math.min(startIndex + chunkSize, numbers.size());
            new WorkerThread(numbers, startIndex, endIndex, this).start();
        }

        while (completedThreads < numThreads) {
            wait();
        }

        return (double) totalSquareSum / numbers.size();
    }
}

public class Main {
    public static void main(String[] args) {
        List<Integer> numbers = new ArrayList<>();
        for (int i = 1; i <= 1000; i++) {
            numbers.add(i);
        }

        int numThreads = 100;
        MeanSquareCalculator calculator = new MeanSquareCalculator(numbers, numThreads);
        try {
            Time startTime = new Time(System.currentTimeMillis());
            double meanSquare = calculator.calculateMeanSquare();
            Time endTime = new Time(System.currentTimeMillis());
            System.out.println("Mean Square: " + meanSquare);
            System.out.println("Time taken to calculate mean square: " + (endTime.getTime() - startTime.getTime()) + "ms");
        } catch (InterruptedException e) {
            e.printStackTrace();
        }
    }
}
