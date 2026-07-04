#include <stdio.h>
#include "boolean.h"
#include "wordmachine.h"
#include "charmachine.h"

boolean EndWord;
Word currentWord;

int main()
{
    int d;
    scanf("%d ",&d);
    START();
    IgnoreBlanks();
    while (!EOP)
    {
        CopyWord();
        ADV();
    }
    char c = currentWord.TabWord[4];
    if (c == 'U')
    {
        printf("Moving %d square upwards\n",d);
    }
    else if (c == 'D')
    {
        printf("Moving %d square downwards\n",d);
    }
    else if (c == 'L')
    {
        printf("Moving %d square leftwards\n",d);
    }
    else if (c == 'R')
    {
        printf("Moving %d square rightwards\n",d);
    }
    
}