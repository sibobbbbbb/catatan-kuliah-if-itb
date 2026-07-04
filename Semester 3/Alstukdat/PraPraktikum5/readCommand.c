#include <stdio.h>
#include "boolean.h"
#include "wordmachine.h"
#include "charmachine.h"

boolean EndWord;
Word currentWord;

void printWord(Word currentWord) 
{
   int i;
   for (i = 0; i < currentWord.Length; i++) {
      printf("%c", currentWord.TabWord[i]);
   }
}

int main()
{
    EOP = false;
    currentWord.Length = 0;
    int hitung = 0;
    START();
    IgnoreBlanks();
    while (!EOP)
    {
        if (currentChar == MARK)
        {
            EOP = true;
        }
        else
        {
            int i = 0;
            while (currentChar != MARK && i < NMax)
            {
                currentWord.TabWord[i] = currentChar;
                ADV();
                i++;
            }
            if (i < NMax)
            {
                currentWord.Length = i;
            }
            else
            {
                currentWord.Length = NMax;
            }
        }
        printWord(currentWord);
        hitung += currentWord.Length;
    }
    printf("\n%d\n",hitung);
    return 0;
}