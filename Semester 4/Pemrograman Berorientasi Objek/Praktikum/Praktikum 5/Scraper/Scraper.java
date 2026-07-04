// package praktikum_6.latihan.n03;

public class Scraper extends Thread {
    private String prompt;
    private char answer;
    private boolean isDone;

    public Scraper(String prompt) {
        this.prompt = prompt;
        this.isDone = false;
    }

    @Override
    public void run() {
        Gpt gpt = new Gpt(prompt);
        answer = gpt.getPieceAnswer();
        synchronized (this) {
            isDone = true;
            notify();
        }
    }

    public synchronized char getAnswer() throws InterruptedException {
        while (!isDone) {
            wait();
        }
        return answer;
    }
}

