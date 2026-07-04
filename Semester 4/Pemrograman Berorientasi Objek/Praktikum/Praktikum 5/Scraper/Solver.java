// package praktikum_6.latihan.n03;

import java.util.ArrayList;
import java.util.Collections;

public class Solver {
    private ArrayList<String> prompts;

    public Solver() {
        this.prompts = new ArrayList<>();
    }

    public void addPiece(String prompt) {
        this.prompts.add(prompt);
    }

    public String scrapeAnswer() {
        ArrayList<Scraper> scrapers = new ArrayList<>();
        for (String prompt : prompts) {
            Scraper scraper = new Scraper(prompt);
            scrapers.add(scraper);
            scraper.start();
        }

        ArrayList<Character> answers = new ArrayList<>();
        for (Scraper scraper : scrapers) {
            try {
                answers.add(scraper.getAnswer());
            } catch (InterruptedException e) {
                e.printStackTrace();
            }
        }

        Collections.sort(answers);

        StringBuilder answer = new StringBuilder();
        for (char ch : answers) {
            answer.append(ch);
        }

        return answer.toString();
    }
}
