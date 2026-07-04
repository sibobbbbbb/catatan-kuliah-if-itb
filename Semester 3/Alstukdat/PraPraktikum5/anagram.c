#include <stdio.h>
#include "boolean.h"
#include "wordmachine.h"
#include "charmachine.h"

#define MAX_WORDS 100
#define MAX_LENGTH 20

int areAnagrams(char *word1, char *word2) {
    int count[26] = {0};

    // Check if both words have the same length
    if (strlen(word1) != strlen(word2))
        return 0;

    // Count the occurrences of each character in word1
    for (int i = 0; word1[i] != '\0'; i++)
        count[word1[i] - 'a']++;

    // Decrease the count for each character in word2
    for (int i = 0; word2[i] != '\0'; i++)
        count[word2[i] - 'a']--;

    // Check if all counts are zero
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0)
            return 0;
    }

    return 1;
}

int countAnagramPairs(char words[MAX_WORDS][MAX_LENGTH]) {
    int count = 0;

    // Iterate through each pair of words and check if they are anagrams
    for (int i = 0; words[i][0] != '\0'; i++) {
        for (int j = i + 1; words[j][0] != '\0'; j++) {
            if (areAnagrams(words[i], words[j]))
                count++;
        }
    }

    return count;
}

int main() {
    

    return 0;
}
